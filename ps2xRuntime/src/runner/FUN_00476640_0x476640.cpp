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

// Function: FUN_00476640
// Address: 0x476640 - 0x476748
void FUN_00476640_0x476640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00476640_0x476640");
#endif

    switch (ctx->pc) {
        case 0x47666cu: goto label_47666c;
        case 0x4766a0u: goto label_4766a0;
        default: break;
    }

    ctx->pc = 0x476640u;

    // 0x476640: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x476640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x476644: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x476644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x476648: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x476648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x47664c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x47664cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476650: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x476650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x476654: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x476654u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x476658: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x476658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x47665c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x47665cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476660: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x476660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x476664: 0xc11d890  jal         func_476240
    ctx->pc = 0x476664u;
    SET_GPR_U32(ctx, 31, 0x47666Cu);
    ctx->pc = 0x476668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476664u;
    // 0x476668: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476240u, 0x476664u, 0x47666Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47666Cu;
label_47666c:
    // 0x47666c: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x47666Cu;
    {
        const bool branch_taken_0x47666c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x476670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47666Cu;
        // 0x476670: 0x24021904  addiu       $v0, $zero, 0x1904 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6404));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47666c) {
            ctx->pc = 0x476728u;
            goto label_476728;
        }
    }
    ctx->pc = 0x476674u;
    // 0x476674: 0x8f848304  lw          $a0, -0x7CFC($gp)
    ctx->pc = 0x476674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935300)));
    // 0x476678: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x476678u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x47667c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47667cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x476680: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x476680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x476684: 0x18600028  blez        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x476684u;
    {
        const bool branch_taken_0x476684 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x476688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476684u;
        // 0x476688: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476684) {
            ctx->pc = 0x476728u;
            goto label_476728;
        }
    }
    ctx->pc = 0x47668Cu;
    // 0x47668c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x47668cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x476690: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x476690u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x476694: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x476694u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x476698: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x476698u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x47669c: 0x24850004  addiu       $a1, $a0, 0x4
    ctx->pc = 0x47669cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_4766a0:
    // 0x4766a0: 0x8ca20028  lw          $v0, 0x28($a1)
    ctx->pc = 0x4766a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x4766a4: 0x5447001c  bnel        $v0, $a3, . + 4 + (0x1C << 2)
    ctx->pc = 0x4766A4u;
    {
        const bool branch_taken_0x4766a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x4766a4) {
            ctx->pc = 0x4766A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4766A4u;
            // 0x4766a8: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x476718u;
            goto label_476718;
        }
    }
    ctx->pc = 0x4766ACu;
    // 0x4766ac: 0x8ca20034  lw          $v0, 0x34($a1)
    ctx->pc = 0x4766acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x4766b0: 0x56620019  bnel        $s3, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4766B0u;
    {
        const bool branch_taken_0x4766b0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x4766b0) {
            ctx->pc = 0x4766B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4766B0u;
            // 0x4766b4: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x476718u;
            goto label_476718;
        }
    }
    ctx->pc = 0x4766B8u;
    // 0x4766b8: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4766B8u;
    {
        const bool branch_taken_0x4766b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4766BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4766B8u;
        // 0x4766bc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4766b8) {
            ctx->pc = 0x476714u;
            goto label_476714;
        }
    }
    ctx->pc = 0x4766C0u;
    // 0x4766c0: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x4766c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4766c4: 0x8ca20030  lw          $v0, 0x30($a1)
    ctx->pc = 0x4766c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x4766c8: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x4766c8u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x4766cc: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4766CCu;
    {
        const bool branch_taken_0x4766cc = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4766D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4766CCu;
        // 0x4766d0: 0x46030042  mul.s       $f1, $f0, $f3 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4766cc) {
            ctx->pc = 0x4766E8u;
            goto label_4766e8;
        }
    }
    ctx->pc = 0x4766D4u;
    // 0x4766d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4766d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4766d8: 0x0  nop
    ctx->pc = 0x4766d8u;
    // NOP
    // 0x4766dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4766dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4766e0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4766E0u;
    {
        const bool branch_taken_0x4766e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4766E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4766E0u;
        // 0x4766e4: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4766e0) {
            ctx->pc = 0x476708u;
            goto label_476708;
        }
    }
    ctx->pc = 0x4766E8u;
label_4766e8:
    // 0x4766e8: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x4766e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x4766ec: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4766ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4766f0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4766f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4766f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4766f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4766f8: 0x0  nop
    ctx->pc = 0x4766f8u;
    // NOP
    // 0x4766fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4766fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x476700: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x476700u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x476704: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x476704u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_476708:
    // 0x476708: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x476708u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x47670c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x47670cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x476710: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x476710u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_476714:
    // 0x476714: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x476714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_476718:
    // 0x476718: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x476718u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x47671c: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x47671cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x476720: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x476720u;
    {
        const bool branch_taken_0x476720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x476724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476720u;
        // 0x476724: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476720) {
            ctx->pc = 0x4766A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4766a0;
        }
    }
    ctx->pc = 0x476728u;
label_476728:
    // 0x476728: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x476728u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47672c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x47672cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x476730: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x476730u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x476734: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x476734u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x476738: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x476738u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47673c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47673cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x476740: 0x3e00008  jr          $ra
    ctx->pc = 0x476740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x476744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476740u;
        // 0x476744: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x476740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x476748u;
}
