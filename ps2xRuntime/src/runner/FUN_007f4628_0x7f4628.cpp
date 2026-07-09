#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_007f4628
// Address: 0x7f4628 - 0x7f4778
void FUN_007f4628_0x7f4628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f4628_0x7f4628");
#endif

    switch (ctx->pc) {
        case 0x7f4648u: goto label_7f4648;
        case 0x7f4678u: goto label_7f4678;
        case 0x7f46a0u: goto label_7f46a0;
        case 0x7f4744u: goto label_7f4744;
        case 0x7f4750u: goto label_7f4750;
        case 0x7f4760u: goto label_7f4760;
        default: break;
    }

    ctx->pc = 0x7f4628u;

    // 0x7f4628: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7f4628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7f462c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7f462cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7f4630: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7f4630u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4634: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7f4634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7f4638: 0x8f842004  lw          $a0, 0x2004($gp)
    ctx->pc = 0x7f4638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8196)));
    // 0x7f463c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f463cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f4640: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x7F4640u;
    SET_GPR_U32(ctx, 31, 0x7F4648u);
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x7F4640u, 0x7F4648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4648u;
label_7f4648:
    // 0x7f4648: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7f4648u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f464c: 0x12000044  beqz        $s0, . + 4 + (0x44 << 2)
    ctx->pc = 0x7F464Cu;
    {
        const bool branch_taken_0x7f464c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F4650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F464Cu;
        // 0x7f4650: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f464c) {
            ctx->pc = 0x7F4760u;
            goto label_7f4760;
        }
    }
    ctx->pc = 0x7F4654u;
    // 0x7f4654: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x7f4654u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7f4658: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7f4658u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7f465c: 0x92230003  lbu         $v1, 0x3($s1)
    ctx->pc = 0x7f465cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x7f4660: 0xa203002e  sb          $v1, 0x2E($s0)
    ctx->pc = 0x7f4660u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 46), (uint8_t)GPR_U32(ctx, 3));
    // 0x7f4664: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x7f4664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x7f4668: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7F4668u;
    {
        const bool branch_taken_0x7f4668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4668u;
        // 0x7f466c: 0xa203002f  sb          $v1, 0x2F($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 47), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f4668) {
            ctx->pc = 0x7F4698u;
            goto label_7f4698;
        }
    }
    ctx->pc = 0x7F4670u;
    // 0x7f4670: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x7f4670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x7f4674: 0x26230004  addiu       $v1, $s1, 0x4
    ctx->pc = 0x7f4674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_7f4678:
    // 0x7f4678: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7f4678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f467c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7f467cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7f4680: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x7f4680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x7f4684: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x7f4684u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x7f4688: 0x9202002e  lbu         $v0, 0x2E($s0)
    ctx->pc = 0x7f4688u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 46)));
    // 0x7f468c: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x7f468cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7f4690: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7F4690u;
    {
        const bool branch_taken_0x7f4690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F4694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4690u;
        // 0x7f4694: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f4690) {
            ctx->pc = 0x7F4678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f4678;
        }
    }
    ctx->pc = 0x7F4698u;
label_7f4698:
    // 0x7f4698: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x7F4698u;
    SET_GPR_U32(ctx, 31, 0x7F46A0u);
    ctx->pc = 0x7F469Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4698u;
    // 0x7f469c: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x7F4698u, 0x7F46A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F46A0u;
label_7f46a0:
    // 0x7f46a0: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x7f46a0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7f46a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7f46a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7f46a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f46a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7f46ac: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7f46acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x7f46b0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7f46b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7f46b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7f46b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f46b8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x7f46b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7f46bc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7f46bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7f46c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7f46c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7f46c4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x7f46c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7f46c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7f46c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f46cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7f46ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f46d0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7f46d0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7f46d4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7f46d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x7f46d8: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x7f46d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x7f46dc: 0x96220012  lhu         $v0, 0x12($s1)
    ctx->pc = 0x7f46dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x7f46e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7f46e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7f46e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f46e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7f46e8: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x7f46e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x7f46ec: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x7f46ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7f46f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7f46f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7f46f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f46f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7f46f8: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x7f46f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x7f46fc: 0x96220012  lhu         $v0, 0x12($s1)
    ctx->pc = 0x7f46fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x7f4700: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7f4700u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7f4704: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f4704u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7f4708: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x7f4708u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x7f470c: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x7f470cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7f4710: 0xa2000044  sb          $zero, 0x44($s0)
    ctx->pc = 0x7f4710u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 68), (uint8_t)GPR_U32(ctx, 0));
    // 0x7f4714: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7f4714u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7f4718: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f4718u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7f471c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x7f471cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x7f4720: 0x8f842004  lw          $a0, 0x2004($gp)
    ctx->pc = 0x7f4720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8196)));
    // 0x7f4724: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x7f4724u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x7f4728: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x7f4728u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x7f472c: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x7f472cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x7f4730: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x7f4730u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x7f4734: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x7f4734u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x7f4738: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x7f4738u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x7f473c: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x7F473Cu;
    SET_GPR_U32(ctx, 31, 0x7F4744u);
    ctx->pc = 0x7F4740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F473Cu;
    // 0x7f4740: 0xe60300f4  swc1        $f3, 0xF4($s0) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 244), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x7F473Cu, 0x7F4744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4744u;
label_7f4744:
    // 0x7f4744: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7f4744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4748: 0xc1fd32e  jal         func_7F4CB8
    ctx->pc = 0x7F4748u;
    SET_GPR_U32(ctx, 31, 0x7F4750u);
    ctx->pc = 0x7F474Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4748u;
    // 0x7f474c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4CB8u, 0x7F4748u, 0x7F4750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4750u;
label_7f4750:
    // 0x7f4750: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F4750u;
    {
        const bool branch_taken_0x7f4750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f4750) {
            ctx->pc = 0x7F4754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F4750u;
            // 0x7f4754: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F4764u;
            goto label_7f4764;
        }
    }
    ctx->pc = 0x7F4758u;
    // 0x7f4758: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7F4758u;
    SET_GPR_U32(ctx, 31, 0x7F4760u);
    ctx->pc = 0x7F475Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4758u;
    // 0x7f475c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7F4758u, 0x7F4760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4760u;
label_7f4760:
    // 0x7f4760: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7f4760u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7f4764:
    // 0x7f4764: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7f4764u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f4768: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7f4768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f476c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f476cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f4770: 0x3e00008  jr          $ra
    ctx->pc = 0x7F4770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F4774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4770u;
        // 0x7f4774: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F4770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F4778u;
}
