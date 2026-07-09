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

// Function: sub_002AD968
// Address: 0x2ad968 - 0x2adb20
void sub_002AD968_0x2ad968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AD968_0x2ad968");
#endif

    switch (ctx->pc) {
        case 0x2ad9acu: goto label_2ad9ac;
        case 0x2ad9b4u: goto label_2ad9b4;
        case 0x2ad9c0u: goto label_2ad9c0;
        case 0x2ad9fcu: goto label_2ad9fc;
        case 0x2ada18u: goto label_2ada18;
        case 0x2ada28u: goto label_2ada28;
        case 0x2ada44u: goto label_2ada44;
        case 0x2ada58u: goto label_2ada58;
        case 0x2ada78u: goto label_2ada78;
        case 0x2ada8cu: goto label_2ada8c;
        case 0x2ada9cu: goto label_2ada9c;
        case 0x2adabcu: goto label_2adabc;
        case 0x2adaccu: goto label_2adacc;
        case 0x2adad8u: goto label_2adad8;
        case 0x2adaf0u: goto label_2adaf0;
        case 0x2adb00u: goto label_2adb00;
        default: break;
    }

    ctx->pc = 0x2ad968u;

    // 0x2ad968: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2ad968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2ad96c: 0x2402029a  addiu       $v0, $zero, 0x29A
    ctx->pc = 0x2ad96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 666));
    // 0x2ad970: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2ad970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x2ad974: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2ad974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x2ad978: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2ad978u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad97c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2ad97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x2ad980: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2ad980u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad984: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2ad984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x2ad988: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2ad988u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad98c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2ad98cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad990: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2ad990u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2ad994: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2ad994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad998: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2ad998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2ad99c: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x2ad99cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x2ad9a0: 0x24a5d900  addiu       $a1, $a1, -0x2700
    ctx->pc = 0x2ad9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957312));
    // 0x2ad9a4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AD9A4u;
    SET_GPR_U32(ctx, 31, 0x2AD9ACu);
    ctx->pc = 0x2AD9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD9A4u;
    // 0x2ad9a8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AD9A4u, 0x2AD9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD9ACu;
label_2ad9ac:
    // 0x2ad9ac: 0xc0aadfa  jal         func_2AB7E8
    ctx->pc = 0x2AD9ACu;
    SET_GPR_U32(ctx, 31, 0x2AD9B4u);
    ctx->pc = 0x2AD9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD9ACu;
    // 0x2ad9b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB7E8u, 0x2AD9ACu, 0x2AD9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD9B4u;
label_2ad9b4:
    // 0x2ad9b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ad9b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad9b8: 0xc0aae08  jal         func_2AB820
    ctx->pc = 0x2AD9B8u;
    SET_GPR_U32(ctx, 31, 0x2AD9C0u);
    ctx->pc = 0x2AD9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD9B8u;
    // 0x2ad9bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB820u, 0x2AD9B8u, 0x2AD9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD9C0u;
label_2ad9c0:
    // 0x2ad9c0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2ad9c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad9c4: 0x2e220006  sltiu       $v0, $s1, 0x6
    ctx->pc = 0x2ad9c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2ad9c8: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x2AD9C8u;
    {
        const bool branch_taken_0x2ad9c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD9C8u;
        // 0x2ad9cc: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad9c8) {
            ctx->pc = 0x2ADAF0u;
            goto label_2adaf0;
        }
    }
    ctx->pc = 0x2AD9D0u;
    // 0x2ad9d0: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x2ad9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2ad9d4: 0x24420500  addiu       $v0, $v0, 0x500
    ctx->pc = 0x2ad9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1280));
    // 0x2ad9d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ad9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2ad9dc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2ad9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ad9e0: 0x800008  jr          $a0
    ctx->pc = 0x2AD9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2AD9E8u: goto label_2ad9e8;
            case 0x2ADA04u: goto label_2ada04;
            case 0x2ADA30u: goto label_2ada30;
            case 0x2ADA60u: goto label_2ada60;
            case 0x2ADA94u: goto label_2ada94;
            case 0x2ADAE0u: goto label_2adae0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD9E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2AD9E8u;
label_2ad9e8:
    // 0x2ad9e8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ad9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ad9ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ad9ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad9f0: 0x24a503d8  addiu       $a1, $a1, 0x3D8
    ctx->pc = 0x2ad9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 984));
    // 0x2ad9f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AD9F4u;
    SET_GPR_U32(ctx, 31, 0x2AD9FCu);
    ctx->pc = 0x2AD9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD9F4u;
    // 0x2ad9f8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AD9F4u, 0x2AD9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD9FCu;
label_2ad9fc:
    // 0x2ad9fc: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x2AD9FCu;
    {
        const bool branch_taken_0x2ad9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD9FCu;
        // 0x2ada00: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad9fc) {
            ctx->pc = 0x2ADAF4u;
            goto label_2adaf4;
        }
    }
    ctx->pc = 0x2ADA04u;
label_2ada04:
    // 0x2ada04: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ada04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ada08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ada08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ada0c: 0x24a50410  addiu       $a1, $a1, 0x410
    ctx->pc = 0x2ada0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1040));
    // 0x2ada10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2ADA10u;
    SET_GPR_U32(ctx, 31, 0x2ADA18u);
    ctx->pc = 0x2ADA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADA10u;
    // 0x2ada14: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2ADA10u, 0x2ADA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADA18u;
label_2ada18:
    // 0x2ada18: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x2ada18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ada1c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2ada1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ada20: 0xc1b74b4  jal         func_6DD2D0
    ctx->pc = 0x2ADA20u;
    SET_GPR_U32(ctx, 31, 0x2ADA28u);
    ctx->pc = 0x2ADA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADA20u;
    // 0x2ada24: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD2D0u, 0x2ADA20u, 0x2ADA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADA28u;
label_2ada28:
    // 0x2ada28: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2ADA28u;
    {
        const bool branch_taken_0x2ada28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADA28u;
        // 0x2ada2c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ada28) {
            ctx->pc = 0x2ADAF4u;
            goto label_2adaf4;
        }
    }
    ctx->pc = 0x2ADA30u;
label_2ada30:
    // 0x2ada30: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ada30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ada34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ada34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ada38: 0x24a50448  addiu       $a1, $a1, 0x448
    ctx->pc = 0x2ada38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1096));
    // 0x2ada3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2ADA3Cu;
    SET_GPR_U32(ctx, 31, 0x2ADA44u);
    ctx->pc = 0x2ADA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADA3Cu;
    // 0x2ada40: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2ADA3Cu, 0x2ADA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADA44u;
label_2ada44:
    // 0x2ada44: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2ada44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2ada48: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x2ada48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ada4c: 0x24a5d848  addiu       $a1, $a1, -0x27B8
    ctx->pc = 0x2ada4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957128));
    // 0x2ada50: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2ADA50u;
    SET_GPR_U32(ctx, 31, 0x2ADA58u);
    ctx->pc = 0x2ADA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADA50u;
    // 0x2ada54: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2ADA50u, 0x2ADA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADA58u;
label_2ada58:
    // 0x2ada58: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2ADA58u;
    {
        const bool branch_taken_0x2ada58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADA58u;
        // 0x2ada5c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ada58) {
            ctx->pc = 0x2ADAF4u;
            goto label_2adaf4;
        }
    }
    ctx->pc = 0x2ADA60u;
label_2ada60:
    // 0x2ada60: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ada60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ada64: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ada64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ada68: 0x24a50480  addiu       $a1, $a1, 0x480
    ctx->pc = 0x2ada68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1152));
    // 0x2ada6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ada6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ada70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2ADA70u;
    SET_GPR_U32(ctx, 31, 0x2ADA78u);
    ctx->pc = 0x2ADA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADA70u;
    // 0x2ada74: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2ADA70u, 0x2ADA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADA78u;
label_2ada78:
    // 0x2ada78: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x2ada78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ada7c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2ada7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ada80: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x2ada80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2ada84: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2ADA84u;
    SET_GPR_U32(ctx, 31, 0x2ADA8Cu);
    ctx->pc = 0x2ADA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADA84u;
    // 0x2ada88: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2ADA84u, 0x2ADA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADA8Cu;
label_2ada8c:
    // 0x2ada8c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2ADA8Cu;
    {
        const bool branch_taken_0x2ada8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADA8Cu;
        // 0x2ada90: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ada8c) {
            ctx->pc = 0x2ADAF4u;
            goto label_2adaf4;
        }
    }
    ctx->pc = 0x2ADA94u;
label_2ada94:
    // 0x2ada94: 0xc0aae16  jal         func_2AB858
    ctx->pc = 0x2ADA94u;
    SET_GPR_U32(ctx, 31, 0x2ADA9Cu);
    ctx->pc = 0x2ADA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADA94u;
    // 0x2ada98: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB858u, 0x2ADA94u, 0x2ADA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADA9Cu;
label_2ada9c:
    // 0x2ada9c: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x2ada9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2adaa0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2adaa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2adaa4: 0x24a504b8  addiu       $a1, $a1, 0x4B8
    ctx->pc = 0x2adaa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1208));
    // 0x2adaa8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2adaa8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adaac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2adaacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adab0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2adab0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adab4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2ADAB4u;
    SET_GPR_U32(ctx, 31, 0x2ADABCu);
    ctx->pc = 0x2ADAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADAB4u;
    // 0x2adab8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2ADAB4u, 0x2ADABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADABCu;
label_2adabc:
    // 0x2adabc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2adabcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2adac0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2adac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adac4: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x2ADAC4u;
    SET_GPR_U32(ctx, 31, 0x2ADACCu);
    ctx->pc = 0x2ADAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADAC4u;
    // 0x2adac8: 0x24a5d908  addiu       $a1, $a1, -0x26F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x2ADAC4u, 0x2ADACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADACCu;
label_2adacc:
    // 0x2adacc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2adaccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adad0: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x2ADAD0u;
    SET_GPR_U32(ctx, 31, 0x2ADAD8u);
    ctx->pc = 0x2ADAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADAD0u;
    // 0x2adad4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x2ADAD0u, 0x2ADAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADAD8u;
label_2adad8:
    // 0x2adad8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2ADAD8u;
    {
        const bool branch_taken_0x2adad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADAD8u;
        // 0x2adadc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adad8) {
            ctx->pc = 0x2ADAF4u;
            goto label_2adaf4;
        }
    }
    ctx->pc = 0x2ADAE0u;
label_2adae0:
    // 0x2adae0: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2adae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adae4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2adae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adae8: 0xc1b746c  jal         func_6DD1B0
    ctx->pc = 0x2ADAE8u;
    SET_GPR_U32(ctx, 31, 0x2ADAF0u);
    ctx->pc = 0x2ADAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADAE8u;
    // 0x2adaec: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD1B0u, 0x2ADAE8u, 0x2ADAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADAF0u;
label_2adaf0:
    // 0x2adaf0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2adaf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2adaf4:
    // 0x2adaf4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2adaf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adaf8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2ADAF8u;
    SET_GPR_U32(ctx, 31, 0x2ADB00u);
    ctx->pc = 0x2ADAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADAF8u;
    // 0x2adafc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2ADAF8u, 0x2ADB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADB00u;
label_2adb00:
    // 0x2adb00: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2adb00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2adb04: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2adb04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2adb08: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2adb08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2adb0c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2adb0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2adb10: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2adb10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2adb14: 0x3e00008  jr          $ra
    ctx->pc = 0x2ADB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ADB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADB14u;
        // 0x2adb18: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ADB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ADB1Cu;
    // 0x2adb1c: 0x0  nop
    ctx->pc = 0x2adb1cu;
    // NOP
}
