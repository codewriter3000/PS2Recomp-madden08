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

// Function: sub_004A4570
// Address: 0x4a4570 - 0x4a48e8
void sub_004A4570_0x4a4570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A4570_0x4a4570");
#endif

    switch (ctx->pc) {
        case 0x4a45d8u: goto label_4a45d8;
        case 0x4a45f0u: goto label_4a45f0;
        case 0x4a464cu: goto label_4a464c;
        case 0x4a465cu: goto label_4a465c;
        case 0x4a469cu: goto label_4a469c;
        case 0x4a46acu: goto label_4a46ac;
        case 0x4a46c4u: goto label_4a46c4;
        case 0x4a4798u: goto label_4a4798;
        case 0x4a47e4u: goto label_4a47e4;
        case 0x4a4810u: goto label_4a4810;
        case 0x4a4864u: goto label_4a4864;
        case 0x4a48c4u: goto label_4a48c4;
        case 0x4a48dcu: goto label_4a48dc;
        default: break;
    }

    ctx->pc = 0x4a4570u;

    // 0x4a4570: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4a4570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4a4574: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4a4574u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4a4578: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4a4578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4a457c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4a457cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4a4580: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4a4580u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4584: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4a4584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4a4588: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4a4588u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a458c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4a458cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4a4590: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4a4590u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4594: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4a4594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4a4598: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4a4598u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a459c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4a459cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4a45a0: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x4a45a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a45a4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4a45a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4a45a8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4a45a8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a45ac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4a45acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4a45b0: 0x24160007  addiu       $s6, $zero, 0x7
    ctx->pc = 0x4a45b0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4a45b4: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4a45b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4a45b8: 0x8e570018  lw          $s7, 0x18($s2)
    ctx->pc = 0x4a45b8u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x4a45bc: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4a45bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4a45c0: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x4a45c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x4a45c4: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x4a45c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4a45c8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x4a45c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x4a45cc: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x4a45ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x4a45d0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x4a45d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x4a45d4: 0x0  nop
    ctx->pc = 0x4a45d4u;
    // NOP
label_4a45d8:
    // 0x4a45d8: 0x9242000c  lbu         $v0, 0xC($s2)
    ctx->pc = 0x4a45d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4a45dc: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x4a45dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a45e0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4A45E0u;
    {
        const bool branch_taken_0x4a45e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A45E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A45E0u;
        // 0x4a45e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a45e0) {
            ctx->pc = 0x4A464Cu;
            goto label_4a464c;
        }
    }
    ctx->pc = 0x4A45E8u;
    // 0x4a45e8: 0xc1eb150  jal         func_7AC540
    ctx->pc = 0x4A45E8u;
    SET_GPR_U32(ctx, 31, 0x4A45F0u);
    ctx->pc = 0x4A45ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A45E8u;
    // 0x4a45ec: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC540u, 0x4A45E8u, 0x4A45F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A45F0u;
label_4a45f0:
    // 0x4a45f0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4a45f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a45f4: 0x94e20002  lhu         $v0, 0x2($a3)
    ctx->pc = 0x4a45f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x4a45f8: 0x5040fff7  beql        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x4A45F8u;
    {
        const bool branch_taken_0x4a45f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a45f8) {
            ctx->pc = 0x4A45FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A45F8u;
            // 0x4a45fc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A45D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a45d8;
        }
    }
    ctx->pc = 0x4A4600u;
    // 0x4a4600: 0x8ce30010  lw          $v1, 0x10($a3)
    ctx->pc = 0x4a4600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x4a4604: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4a4604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a4608: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x4A4608u;
    {
        const bool branch_taken_0x4a4608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a4608) {
            ctx->pc = 0x4A460Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A4608u;
            // 0x4a460c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A45D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a45d8;
        }
    }
    ctx->pc = 0x4A4610u;
    // 0x4a4610: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x4a4610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x4a4614: 0x5456fff0  bnel        $v0, $s6, . + 4 + (-0x10 << 2)
    ctx->pc = 0x4A4614u;
    {
        const bool branch_taken_0x4a4614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x4a4614) {
            ctx->pc = 0x4A4618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A4614u;
            // 0x4a4618: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A45D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a45d8;
        }
    }
    ctx->pc = 0x4A461Cu;
    // 0x4a461c: 0xc4e1000c  lwc1        $f1, 0xC($a3)
    ctx->pc = 0x4a461cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a4620: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4a4620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4624: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4a4624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4628: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4a4628u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a462c: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x4a462cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x4a4630: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4a4630u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a4634: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x4a4634u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4a4638: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x4a4638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a463c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x4a463cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x4a4640: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x4a4640u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x4a4644: 0xc12890a  jal         func_4A2428
    ctx->pc = 0x4A4644u;
    SET_GPR_U32(ctx, 31, 0x4A464Cu);
    ctx->pc = 0x4A4648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4644u;
    // 0x4a4648: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A2428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A2428u, 0x4A4644u, 0x4A464Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A464Cu;
label_4a464c:
    // 0x4a464c: 0x12a0001b  beqz        $s5, . + 4 + (0x1B << 2)
    ctx->pc = 0x4A464Cu;
    {
        const bool branch_taken_0x4a464c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A4650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A464Cu;
        // 0x4a4650: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a464c) {
            ctx->pc = 0x4A46BCu;
            goto label_4a46bc;
        }
    }
    ctx->pc = 0x4A4654u;
    // 0x4a4654: 0xc165afc  jal         func_596BF0
    ctx->pc = 0x4A4654u;
    SET_GPR_U32(ctx, 31, 0x4A465Cu);
    ctx->pc = 0x4A4658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4654u;
    // 0x4a4658: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x596BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x596BF0u, 0x4A4654u, 0x4A465Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A465Cu;
label_4a465c:
    // 0x4a465c: 0x3c12ffc0  lui         $s2, 0xFFC0
    ctx->pc = 0x4a465cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65472 << 16));
    // 0x4a4660: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x4a4660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x4a4664: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x4a4664u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x4a4668: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x4a4668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4a466c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x4a466cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x4a4670: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4a4670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a4674: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x4a4674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x4a4678: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x4a4678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a467c: 0x663024  and         $a2, $v1, $a2
    ctx->pc = 0x4a467cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x4a4680: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a4680u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4684: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4a4684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4688: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4a4688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a468c: 0xe6220000  swc1        $f2, 0x0($s1)
    ctx->pc = 0x4a468cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x4a4690: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x4a4690u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x4a4694: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x4A4694u;
    SET_GPR_U32(ctx, 31, 0x4A469Cu);
    ctx->pc = 0x4A4698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4694u;
    // 0x4a4698: 0xe6210008  swc1        $f1, 0x8($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x4A4694u, 0x4A469Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A469Cu;
label_4a469c:
    // 0x4a469c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4a469cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a46a0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4a46a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a46a4: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x4A46A4u;
    SET_GPR_U32(ctx, 31, 0x4A46ACu);
    ctx->pc = 0x4A46A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A46A4u;
    // 0x4a46a8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x4A46A4u, 0x4A46ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A46ACu;
label_4a46ac:
    // 0x4a46ac: 0x1280003b  beqz        $s4, . + 4 + (0x3B << 2)
    ctx->pc = 0x4A46ACu;
    {
        const bool branch_taken_0x4a46ac = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A46B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A46ACu;
        // 0x4a46b0: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a46ac) {
            ctx->pc = 0x4A479Cu;
            goto label_4a479c;
        }
    }
    ctx->pc = 0x4A46B4u;
    // 0x4a46b4: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x4A46B4u;
    {
        const bool branch_taken_0x4a46b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A46B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A46B4u;
        // 0x4a46b8: 0x521021  addu        $v0, $v0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a46b4) {
            ctx->pc = 0x4A4798u;
            goto label_4a4798;
        }
    }
    ctx->pc = 0x4A46BCu;
label_4a46bc:
    // 0x4a46bc: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x4A46BCu;
    SET_GPR_U32(ctx, 31, 0x4A46C4u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x4A46BCu, 0x4A46C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A46C4u;
label_4a46c4:
    // 0x4a46c4: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x4A46C4u;
    {
        const bool branch_taken_0x4a46c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A46C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A46C4u;
        // 0x4a46c8: 0xc66001b0  lwc1        $f0, 0x1B0($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a46c4) {
            ctx->pc = 0x4A4778u;
            goto label_4a4778;
        }
    }
    ctx->pc = 0x4A46CCu;
    // 0x4a46cc: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x4a46ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x4a46d0: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x4a46d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a46d4: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x4a46d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x4a46d8: 0xc66001b8  lwc1        $f0, 0x1B8($s3)
    ctx->pc = 0x4a46d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a46dc: 0x1280002f  beqz        $s4, . + 4 + (0x2F << 2)
    ctx->pc = 0x4A46DCu;
    {
        const bool branch_taken_0x4a46dc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A46E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A46DCu;
        // 0x4a46e0: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a46dc) {
            ctx->pc = 0x4A479Cu;
            goto label_4a479c;
        }
    }
    ctx->pc = 0x4A46E4u;
    // 0x4a46e4: 0xc6e00018  lwc1        $f0, 0x18($s7)
    ctx->pc = 0x4a46e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a46e8: 0x3c014a22  lui         $at, 0x4A22
    ctx->pc = 0x4a46e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18978 << 16));
    // 0x4a46ec: 0x3421f983  ori         $at, $at, 0xF983
    ctx->pc = 0x4a46ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63875);
    // 0x4a46f0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4a46f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4a46f4: 0x0  nop
    ctx->pc = 0x4a46f4u;
    // NOP
    // 0x4a46f8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4a46f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4a46fc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4a46fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4a4700: 0xe6810000  swc1        $f1, 0x0($s4)
    ctx->pc = 0x4a4700u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x4a4704: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x4a4704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4a4708: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x4a4708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x4a470c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4A470Cu;
    {
        const bool branch_taken_0x4a470c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A4710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A470Cu;
        // 0x4a4710: 0x30820002  andi        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a470c) {
            ctx->pc = 0x4A4734u;
            goto label_4a4734;
        }
    }
    ctx->pc = 0x4A4714u;
    // 0x4a4714: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x4a4714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a4718: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4a4718u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4a471c: 0x0  nop
    ctx->pc = 0x4a471cu;
    // NOP
    // 0x4a4720: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4a4720u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a4724: 0x0  nop
    ctx->pc = 0x4a4724u;
    // NOP
    // 0x4a4728: 0x4503000c  bc1tl       . + 4 + (0xC << 2)
    ctx->pc = 0x4A4728u;
    {
        const bool branch_taken_0x4a4728 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4a4728) {
            ctx->pc = 0x4A472Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A4728u;
            // 0x4a472c: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A475Cu;
            goto label_4a475c;
        }
    }
    ctx->pc = 0x4A4730u;
    // 0x4a4730: 0x30820002  andi        $v0, $a0, 0x2
    ctx->pc = 0x4a4730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
label_4a4734:
    // 0x4a4734: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4A4734u;
    {
        const bool branch_taken_0x4a4734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A4738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4734u;
        // 0x4a4738: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4734) {
            ctx->pc = 0x4A47A0u;
            goto label_4a47a0;
        }
    }
    ctx->pc = 0x4A473Cu;
    // 0x4a473c: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x4a473cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a4740: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4a4740u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4a4744: 0x0  nop
    ctx->pc = 0x4a4744u;
    // NOP
    // 0x4a4748: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4a4748u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a474c: 0x0  nop
    ctx->pc = 0x4a474cu;
    // NOP
    // 0x4a4750: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x4A4750u;
    {
        const bool branch_taken_0x4a4750 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4A4754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4750u;
        // 0x4a4754: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4750) {
            ctx->pc = 0x4A47A4u;
            goto label_4a47a4;
        }
    }
    ctx->pc = 0x4A4758u;
    // 0x4a4758: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x4a4758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_4a475c:
    // 0x4a475c: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x4a475cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x4a4760: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4a4760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4a4764: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x4a4764u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4a4768: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4a4768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4a476c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4a476cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4a4770: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4A4770u;
    {
        const bool branch_taken_0x4a4770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A4774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4770u;
        // 0x4a4774: 0xae830000  sw          $v1, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4770) {
            ctx->pc = 0x4A479Cu;
            goto label_4a479c;
        }
    }
    ctx->pc = 0x4A4778u;
label_4a4778:
    // 0x4a4778: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x4a4778u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x4a477c: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x4a477cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a4780: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x4a4780u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x4a4784: 0xc66001b8  lwc1        $f0, 0x1B8($s3)
    ctx->pc = 0x4a4784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a4788: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A4788u;
    {
        const bool branch_taken_0x4a4788 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A478Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4788u;
        // 0x4a478c: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4788) {
            ctx->pc = 0x4A479Cu;
            goto label_4a479c;
        }
    }
    ctx->pc = 0x4A4790u;
    // 0x4a4790: 0xc1297e0  jal         func_4A5F80
    ctx->pc = 0x4A4790u;
    SET_GPR_U32(ctx, 31, 0x4A4798u);
    ctx->pc = 0x4A4794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4790u;
    // 0x4a4794: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5F80u, 0x4A4790u, 0x4A4798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4798u;
label_4a4798:
    // 0x4a4798: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x4a4798u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_4a479c:
    // 0x4a479c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4a479cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_4a47a0:
    // 0x4a47a0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4a47a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4a47a4:
    // 0x4a47a4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4a47a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4a47a8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4a47a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4a47ac: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4a47acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a47b0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4a47b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a47b4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4a47b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a47b8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4a47b8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a47bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4a47bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a47c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4A47C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A47C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A47C0u;
        // 0x4a47c4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A47C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A47C8u;
    // 0x4a47c8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4a47c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a47cc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4a47ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4a47d0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4a47d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a47d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a47d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a47d8: 0x240625a4  addiu       $a2, $zero, 0x25A4
    ctx->pc = 0x4a47d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9636));
    // 0x4a47dc: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x4A47DCu;
    SET_GPR_U32(ctx, 31, 0x4A47E4u);
    ctx->pc = 0x4A47E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A47DCu;
    // 0x4a47e0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x4A47DCu, 0x4A47E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A47E4u;
label_4a47e4:
    // 0x4a47e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a47e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a47e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a47e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a47ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4A47ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A47F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A47ECu;
        // 0x4a47f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A47ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A47F4u;
    // 0x4a47f4: 0x0  nop
    ctx->pc = 0x4a47f4u;
    // NOP
    // 0x4a47f8: 0x24840124  addiu       $a0, $a0, 0x124
    ctx->pc = 0x4a47f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 292));
    // 0x4a47fc: 0x24a30124  addiu       $v1, $a1, 0x124
    ctx->pc = 0x4a47fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 292));
    // 0x4a4800: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x4a4800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x4a4804: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x4a4804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x4a4808: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4A4808u;
    {
        const bool branch_taken_0x4a4808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4808u;
        // 0x4a480c: 0x24a525a4  addiu       $a1, $a1, 0x25A4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9636));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4808) {
            ctx->pc = 0x4A4864u;
            goto label_4a4864;
        }
    }
    ctx->pc = 0x4A4810u;
label_4a4810:
    // 0x4a4810: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x4a4810u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4a4814: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x4a4814u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4a4818: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x4a4818u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x4a481c: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x4a481cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x4a4820: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x4a4820u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x4a4824: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x4a4824u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x4a4828: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x4a4828u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x4a482c: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x4a482cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x4a4830: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x4a4830u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a4834: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x4a4834u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a4838: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x4a4838u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a483c: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x4a483cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a4840: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x4a4840u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a4844: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x4a4844u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a4848: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x4a4848u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a484c: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x4a484cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a4850: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x4a4850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x4a4854: 0x1465ffee  bne         $v1, $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x4A4854u;
    {
        const bool branch_taken_0x4a4854 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x4A4858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4854u;
        // 0x4a4858: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4854) {
            ctx->pc = 0x4A4810u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a4810;
        }
    }
    ctx->pc = 0x4A485Cu;
    // 0x4a485c: 0x3e00008  jr          $ra
    ctx->pc = 0x4A485Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A4860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A485Cu;
        // 0x4a4860: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A485Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A4864u;
label_4a4864:
    // 0x4a4864: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x4a4864u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a4868: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x4a4868u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x4a486c: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x4a486cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x4a4870: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x4a4870u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x4a4874: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x4a4874u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
    // 0x4a4878: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x4a4878u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x4a487c: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x4a487cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x4a4880: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x4a4880u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x4a4884: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x4a4884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x4a4888: 0x1465fff6  bne         $v1, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x4A4888u;
    {
        const bool branch_taken_0x4a4888 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x4A488Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4888u;
        // 0x4a488c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4888) {
            ctx->pc = 0x4A4864u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a4864;
        }
    }
    ctx->pc = 0x4A4890u;
    // 0x4a4890: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a4890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a4894: 0x3e00008  jr          $ra
    ctx->pc = 0x4A4894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A4894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A489Cu;
    // 0x4a489c: 0x0  nop
    ctx->pc = 0x4a489cu;
    // NOP
    // 0x4a48a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4A48A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A48A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A48A0u;
        // 0x4a48a4: 0x240225a4  addiu       $v0, $zero, 0x25A4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9636));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A48A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A48A8u;
    // 0x4a48a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4a48a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4a48ac: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A48ACu;
    {
        const bool branch_taken_0x4a48ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A48B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A48ACu;
        // 0x4a48b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a48ac) {
            ctx->pc = 0x4A48CCu;
            goto label_4a48cc;
        }
    }
    ctx->pc = 0x4A48B4u;
    // 0x4a48b4: 0x24840124  addiu       $a0, $a0, 0x124
    ctx->pc = 0x4a48b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 292));
    // 0x4a48b8: 0x24a50124  addiu       $a1, $a1, 0x124
    ctx->pc = 0x4a48b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 292));
    // 0x4a48bc: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x4A48BCu;
    SET_GPR_U32(ctx, 31, 0x4A48C4u);
    ctx->pc = 0x4A48C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A48BCu;
    // 0x4a48c0: 0x24062480  addiu       $a2, $zero, 0x2480 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x4A48BCu, 0x4A48C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A48C4u;
label_4a48c4:
    // 0x4a48c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4A48C4u;
    {
        const bool branch_taken_0x4a48c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A48C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A48C4u;
        // 0x4a48c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a48c4) {
            ctx->pc = 0x4A48E0u;
            goto label_4a48e0;
        }
    }
    ctx->pc = 0x4A48CCu;
label_4a48cc:
    // 0x4a48cc: 0x24840124  addiu       $a0, $a0, 0x124
    ctx->pc = 0x4a48ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 292));
    // 0x4a48d0: 0x24052480  addiu       $a1, $zero, 0x2480
    ctx->pc = 0x4a48d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9344));
    // 0x4a48d4: 0xc206886  jal         func_81A218
    ctx->pc = 0x4A48D4u;
    SET_GPR_U32(ctx, 31, 0x4A48DCu);
    ctx->pc = 0x4A48D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A48D4u;
    // 0x4a48d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x4A48D4u, 0x4A48DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A48DCu;
label_4a48dc:
    // 0x4a48dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a48dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4a48e0:
    // 0x4a48e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4A48E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A48E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A48E0u;
        // 0x4a48e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A48E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A48E8u;
}
