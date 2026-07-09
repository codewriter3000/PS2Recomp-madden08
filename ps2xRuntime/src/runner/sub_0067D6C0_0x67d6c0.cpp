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

// Function: sub_0067D6C0
// Address: 0x67d6c0 - 0x67d8e0
void sub_0067D6C0_0x67d6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067D6C0_0x67d6c0");
#endif

    switch (ctx->pc) {
        case 0x67d6f0u: goto label_67d6f0;
        case 0x67d710u: goto label_67d710;
        case 0x67d724u: goto label_67d724;
        case 0x67d748u: goto label_67d748;
        case 0x67d76cu: goto label_67d76c;
        case 0x67d774u: goto label_67d774;
        case 0x67d790u: goto label_67d790;
        case 0x67d7bcu: goto label_67d7bc;
        case 0x67d7e0u: goto label_67d7e0;
        case 0x67d804u: goto label_67d804;
        case 0x67d814u: goto label_67d814;
        case 0x67d828u: goto label_67d828;
        case 0x67d844u: goto label_67d844;
        case 0x67d854u: goto label_67d854;
        case 0x67d864u: goto label_67d864;
        case 0x67d884u: goto label_67d884;
        case 0x67d88cu: goto label_67d88c;
        case 0x67d8a4u: goto label_67d8a4;
        default: break;
    }

    ctx->pc = 0x67d6c0u;

    // 0x67d6c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x67d6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x67d6c4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x67d6c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x67d6c8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x67d6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x67d6cc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x67d6ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d6d0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x67d6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x67d6d4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x67d6d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d6d8: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x67d6d8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x67d6dc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x67d6dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67d6e0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x67d6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x67d6e4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x67d6e4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x67d6e8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x67d6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x67d6ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67d6ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_67d6f0:
    // 0x67d6f0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x67d6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x67d6f4: 0x8c6328e0  lw          $v1, 0x28E0($v1)
    ctx->pc = 0x67d6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67d6f8: 0x728021  addu        $s0, $v1, $s2
    ctx->pc = 0x67d6f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x67d6fc: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x67d6fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x67d700: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x67D700u;
    {
        const bool branch_taken_0x67d700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67D704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D700u;
        // 0x67d704: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d700) {
            ctx->pc = 0x67D8A4u;
            goto label_67d8a4;
        }
    }
    ctx->pc = 0x67D708u;
    // 0x67d708: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x67D708u;
    SET_GPR_U32(ctx, 31, 0x67D710u);
    ctx->pc = 0x67D70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D708u;
    // 0x67d70c: 0xc44c0008  lwc1        $f12, 0x8($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x67D708u, 0x67D710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D710u;
label_67d710:
    // 0x67d710: 0x50400065  beql        $v0, $zero, . + 4 + (0x65 << 2)
    ctx->pc = 0x67D710u;
    {
        const bool branch_taken_0x67d710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x67d710) {
            ctx->pc = 0x67D714u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67D710u;
            // 0x67d714: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67D8A8u;
            goto label_67d8a8;
        }
    }
    ctx->pc = 0x67D718u;
    // 0x67d718: 0x96050002  lhu         $a1, 0x2($s0)
    ctx->pc = 0x67d718u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x67d71c: 0xc1ba530  jal         func_6E94C0
    ctx->pc = 0x67D71Cu;
    SET_GPR_U32(ctx, 31, 0x67D724u);
    ctx->pc = 0x67D720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D71Cu;
    // 0x67d720: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E94C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E94C0u, 0x67D71Cu, 0x67D724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D724u;
label_67d724:
    // 0x67d724: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x67D724u;
    {
        const bool branch_taken_0x67d724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67D728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D724u;
        // 0x67d728: 0x8f825170  lw          $v0, 0x5170($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20848)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d724) {
            ctx->pc = 0x67D7E0u;
            goto label_67d7e0;
        }
    }
    ctx->pc = 0x67D72Cu;
    // 0x67d72c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x67d72cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x67d730: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x67d730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x67d734: 0x90500004  lbu         $s0, 0x4($v0)
    ctx->pc = 0x67d734u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x67d738: 0x5603002b  bnel        $s0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x67D738u;
    {
        const bool branch_taken_0x67d738 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x67d738) {
            ctx->pc = 0x67D73Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67D738u;
            // 0x67d73c: 0x8f905170  lw          $s0, 0x5170($gp) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20848)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67D7E8u;
            goto label_67d7e8;
        }
    }
    ctx->pc = 0x67D740u;
    // 0x67d740: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x67D740u;
    SET_GPR_U32(ctx, 31, 0x67D748u);
    ctx->pc = 0x67D744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D740u;
    // 0x67d744: 0xa0540004  sb          $s4, 0x4($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x67D740u, 0x67D748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D748u;
label_67d748:
    // 0x67d748: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x67d748u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x67d74c: 0x8c6328e0  lw          $v1, 0x28E0($v1)
    ctx->pc = 0x67d74cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67d750: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67d750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d754: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x67d754u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d758: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x67d758u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d75c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x67d75cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x67d760: 0x94660002  lhu         $a2, 0x2($v1)
    ctx->pc = 0x67d760u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x67d764: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x67D764u;
    SET_GPR_U32(ctx, 31, 0x67D76Cu);
    ctx->pc = 0x67D768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D764u;
    // 0x67d768: 0x94650000  lhu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x67D764u, 0x67D76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D76Cu;
label_67d76c:
    // 0x67d76c: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x67D76Cu;
    SET_GPR_U32(ctx, 31, 0x67D774u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x67D76Cu, 0x67D774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D774u;
label_67d774:
    // 0x67d774: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x67d774u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x67d778: 0x8c6328e0  lw          $v1, 0x28E0($v1)
    ctx->pc = 0x67d778u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67d77c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67d77cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d780: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x67d780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x67d784: 0x94660002  lhu         $a2, 0x2($v1)
    ctx->pc = 0x67d784u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x67d788: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x67D788u;
    SET_GPR_U32(ctx, 31, 0x67D790u);
    ctx->pc = 0x67D78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D788u;
    // 0x67d78c: 0x94650000  lhu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x67D788u, 0x67D790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D790u;
label_67d790:
    // 0x67d790: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x67d790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x67d794: 0x8c4228e0  lw          $v0, 0x28E0($v0)
    ctx->pc = 0x67d794u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67d798: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x67d798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x67d79c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x67d79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x67d7a0: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x67d7a0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x67d7a4: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x67D7A4u;
    {
        const bool branch_taken_0x67d7a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x67D7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D7A4u;
        // 0x67d7a8: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d7a4) {
            ctx->pc = 0x67D7E0u;
            goto label_67d7e0;
        }
    }
    ctx->pc = 0x67D7ACu;
    // 0x67d7ac: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67D7ACu;
    {
        const bool branch_taken_0x67d7ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x67D7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D7ACu;
        // 0x67d7b0: 0x8f825170  lw          $v0, 0x5170($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20848)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d7ac) {
            ctx->pc = 0x67D7C4u;
            goto label_67d7c4;
        }
    }
    ctx->pc = 0x67D7B4u;
    // 0x67d7b4: 0xc1bdb48  jal         func_6F6D20
    ctx->pc = 0x67D7B4u;
    SET_GPR_U32(ctx, 31, 0x67D7BCu);
    ctx->pc = 0x6F6D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6D20u, 0x67D7B4u, 0x67D7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D7BCu;
label_67d7bc:
    // 0x67d7bc: 0x10500008  beq         $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x67D7BCu;
    {
        const bool branch_taken_0x67d7bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x67D7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D7BCu;
        // 0x67d7c0: 0x8f825170  lw          $v0, 0x5170($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20848)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d7bc) {
            ctx->pc = 0x67D7E0u;
            goto label_67d7e0;
        }
    }
    ctx->pc = 0x67D7C4u;
label_67d7c4:
    // 0x67d7c4: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x67d7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x67d7c8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x67d7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x67d7cc: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x67d7ccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x67d7d0: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67D7D0u;
    {
        const bool branch_taken_0x67d7d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x67D7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D7D0u;
        // 0x67d7d4: 0x8f905170  lw          $s0, 0x5170($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20848)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d7d0) {
            ctx->pc = 0x67D7E8u;
            goto label_67d7e8;
        }
    }
    ctx->pc = 0x67D7D8u;
    // 0x67d7d8: 0xc1bd5b8  jal         func_6F56E0
    ctx->pc = 0x67D7D8u;
    SET_GPR_U32(ctx, 31, 0x67D7E0u);
    ctx->pc = 0x6F56E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F56E0u, 0x67D7D8u, 0x67D7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D7E0u;
label_67d7e0:
    // 0x67d7e0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x67d7e0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x67d7e4: 0x8e1028e0  lw          $s0, 0x28E0($s0)
    ctx->pc = 0x67d7e4u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x9128E0u));
label_67d7e8:
    // 0x67d7e8: 0x2602000c  addiu       $v0, $s0, 0xC
    ctx->pc = 0x67d7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x67d7ec: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x67d7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x67d7f0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x67d7f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x67d7f4: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x67d7f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x67d7f8: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x67d7f8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x67d7fc: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x67D7FCu;
    SET_GPR_U32(ctx, 31, 0x67D804u);
    ctx->pc = 0x67D800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D7FCu;
    // 0x67d800: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x67D7FCu, 0x67D804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D804u;
label_67d804:
    // 0x67d804: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x67d804u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x67d808: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x67d808u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d80c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x67D80Cu;
    SET_GPR_U32(ctx, 31, 0x67D814u);
    ctx->pc = 0x67D810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D80Cu;
    // 0x67d810: 0xc60c0008  lwc1        $f12, 0x8($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x67D80Cu, 0x67D814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D814u;
label_67d814:
    // 0x67d814: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x67d814u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x67d818: 0x50400023  beql        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x67D818u;
    {
        const bool branch_taken_0x67d818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x67d818) {
            ctx->pc = 0x67D81Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67D818u;
            // 0x67d81c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67D8A8u;
            goto label_67d8a8;
        }
    }
    ctx->pc = 0x67D820u;
    // 0x67d820: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x67D820u;
    SET_GPR_U32(ctx, 31, 0x67D828u);
    ctx->pc = 0x67D824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D820u;
    // 0x67d824: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x67D820u, 0x67D828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D828u;
label_67d828:
    // 0x67d828: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x67d828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x67d82c: 0x5662001e  bnel        $s3, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x67D82Cu;
    {
        const bool branch_taken_0x67d82c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x67d82c) {
            ctx->pc = 0x67D830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67D82Cu;
            // 0x67d830: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67D8A8u;
            goto label_67d8a8;
        }
    }
    ctx->pc = 0x67D834u;
    // 0x67d834: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x67d834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x67d838: 0x8c4228e0  lw          $v0, 0x28E0($v0)
    ctx->pc = 0x67d838u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67d83c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x67D83Cu;
    SET_GPR_U32(ctx, 31, 0x67D844u);
    ctx->pc = 0x67D840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D83Cu;
    // 0x67d840: 0xc44c02ec  lwc1        $f12, 0x2EC($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 748)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x67D83Cu, 0x67D844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D844u;
label_67d844:
    // 0x67d844: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x67D844u;
    {
        const bool branch_taken_0x67d844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x67d844) {
            ctx->pc = 0x67D848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67D844u;
            // 0x67d848: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67D8A8u;
            goto label_67d8a8;
        }
    }
    ctx->pc = 0x67D84Cu;
    // 0x67d84c: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x67D84Cu;
    SET_GPR_U32(ctx, 31, 0x67D854u);
    ctx->pc = 0x67D850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D84Cu;
    // 0x67d850: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x67D84Cu, 0x67D854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D854u;
label_67d854:
    // 0x67d854: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x67d854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x67d858: 0x8c4228e0  lw          $v0, 0x28E0($v0)
    ctx->pc = 0x67d858u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67d85c: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x67D85Cu;
    SET_GPR_U32(ctx, 31, 0x67D864u);
    ctx->pc = 0x67D860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D85Cu;
    // 0x67d860: 0xa05402e8  sb          $s4, 0x2E8($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 744), (uint8_t)GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x67D85Cu, 0x67D864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D864u;
label_67d864:
    // 0x67d864: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x67d864u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x67d868: 0x8c6328e0  lw          $v1, 0x28E0($v1)
    ctx->pc = 0x67d868u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67d86c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67d86cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d870: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x67d870u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d874: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x67d874u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d878: 0x946602e6  lhu         $a2, 0x2E6($v1)
    ctx->pc = 0x67d878u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 742)));
    // 0x67d87c: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x67D87Cu;
    SET_GPR_U32(ctx, 31, 0x67D884u);
    ctx->pc = 0x67D880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D87Cu;
    // 0x67d880: 0x946502e4  lhu         $a1, 0x2E4($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 740)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x67D87Cu, 0x67D884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D884u;
label_67d884:
    // 0x67d884: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x67D884u;
    SET_GPR_U32(ctx, 31, 0x67D88Cu);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x67D884u, 0x67D88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D88Cu;
label_67d88c:
    // 0x67d88c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x67d88cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x67d890: 0x8c6328e0  lw          $v1, 0x28E0($v1)
    ctx->pc = 0x67d890u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67d894: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67d894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d898: 0x946602e6  lhu         $a2, 0x2E6($v1)
    ctx->pc = 0x67d898u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 742)));
    // 0x67d89c: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x67D89Cu;
    SET_GPR_U32(ctx, 31, 0x67D8A4u);
    ctx->pc = 0x67D8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D89Cu;
    // 0x67d8a0: 0x946502e4  lhu         $a1, 0x2E4($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 740)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x67D89Cu, 0x67D8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D8A4u;
label_67d8a4:
    // 0x67d8a4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x67d8a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_67d8a8:
    // 0x67d8a8: 0x2a620008  slti        $v0, $s3, 0x8
    ctx->pc = 0x67d8a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x67d8ac: 0x1440ff90  bnez        $v0, . + 4 + (-0x70 << 2)
    ctx->pc = 0x67D8ACu;
    {
        const bool branch_taken_0x67d8ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67D8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D8ACu;
        // 0x67d8b0: 0x26520094  addiu       $s2, $s2, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d8ac) {
            ctx->pc = 0x67D6F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67d6f0;
        }
    }
    ctx->pc = 0x67D8B4u;
    // 0x67d8b4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x67d8b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x67d8b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x67d8b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d8bc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x67d8bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x67d8c0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x67d8c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67d8c4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x67d8c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67d8c8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x67d8c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67d8cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67d8ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67d8d0: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x67d8d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x67d8d4: 0x3e00008  jr          $ra
    ctx->pc = 0x67D8D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67D8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D8D4u;
        // 0x67d8d8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67D8D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67D8DCu;
    // 0x67d8dc: 0x0  nop
    ctx->pc = 0x67d8dcu;
    // NOP
}
