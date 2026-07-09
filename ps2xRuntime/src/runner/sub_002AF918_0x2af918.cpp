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

// Function: sub_002AF918
// Address: 0x2af918 - 0x2afa78
void sub_002AF918_0x2af918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AF918_0x2af918");
#endif

    switch (ctx->pc) {
        case 0x2af970u: goto label_2af970;
        case 0x2af978u: goto label_2af978;
        case 0x2af9a0u: goto label_2af9a0;
        case 0x2af9acu: goto label_2af9ac;
        case 0x2af9c0u: goto label_2af9c0;
        case 0x2af9d8u: goto label_2af9d8;
        case 0x2af9ecu: goto label_2af9ec;
        case 0x2af9fcu: goto label_2af9fc;
        case 0x2afa04u: goto label_2afa04;
        case 0x2afa18u: goto label_2afa18;
        case 0x2afa34u: goto label_2afa34;
        case 0x2afa48u: goto label_2afa48;
        case 0x2afa58u: goto label_2afa58;
        default: break;
    }

    ctx->pc = 0x2af918u;

    // 0x2af918: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2af918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2af91c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x2af91cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af920: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2af920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2af924: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x2af924u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2af928: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2af928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2af92c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2af92cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af930: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2af930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2af934: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2af934u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af938: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2af938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2af93c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2af93cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2af940: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2af940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2af944: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x2AF944u;
    {
        const bool branch_taken_0x2af944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF944u;
        // 0x2af948: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af944) {
            ctx->pc = 0x2AFA58u;
            goto label_2afa58;
        }
    }
    ctx->pc = 0x2AF94Cu;
    // 0x2af94c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2af94cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2af950: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2af950u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2af954: 0x24420d00  addiu       $v0, $v0, 0xD00
    ctx->pc = 0x2af954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3328));
    // 0x2af958: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2af958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2af95c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2af95cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2af960: 0x800008  jr          $a0
    ctx->pc = 0x2AF960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2AF968u: goto label_2af968;
            case 0x2AF98Cu: goto label_2af98c;
            case 0x2AF998u: goto label_2af998;
            case 0x2AF9C8u: goto label_2af9c8;
            case 0x2AF9F4u: goto label_2af9f4;
            case 0x2AFA20u: goto label_2afa20;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF960u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2AF968u;
label_2af968:
    // 0x2af968: 0xc0abe9e  jal         func_2AFA78
    ctx->pc = 0x2AF968u;
    SET_GPR_U32(ctx, 31, 0x2AF970u);
    ctx->pc = 0x2AF96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF968u;
    // 0x2af96c: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFA78u, 0x2AF968u, 0x2AF970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF970u;
label_2af970:
    // 0x2af970: 0xc1b8e68  jal         func_6E39A0
    ctx->pc = 0x2AF970u;
    SET_GPR_U32(ctx, 31, 0x2AF978u);
    ctx->pc = 0x2AF974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF970u;
    // 0x2af974: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E39A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E39A0u, 0x2AF970u, 0x2AF978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF978u;
label_2af978:
    // 0x2af978: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2af978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af97c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2af97cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af980: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2af980u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af984: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2AF984u;
    {
        const bool branch_taken_0x2af984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF984u;
        // 0x2af988: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af984) {
            ctx->pc = 0x2AF9B8u;
            goto label_2af9b8;
        }
    }
    ctx->pc = 0x2AF98Cu;
label_2af98c:
    // 0x2af98c: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x2af98cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x2af990: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2AF990u;
    {
        const bool branch_taken_0x2af990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF990u;
        // 0x2af994: 0x26100ce0  addiu       $s0, $s0, 0xCE0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af990) {
            ctx->pc = 0x2AF9D0u;
            goto label_2af9d0;
        }
    }
    ctx->pc = 0x2AF998u;
label_2af998:
    // 0x2af998: 0xc0abe9e  jal         func_2AFA78
    ctx->pc = 0x2AF998u;
    SET_GPR_U32(ctx, 31, 0x2AF9A0u);
    ctx->pc = 0x2AF99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF998u;
    // 0x2af99c: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFA78u, 0x2AF998u, 0x2AF9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF9A0u;
label_2af9a0:
    // 0x2af9a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2af9a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af9a4: 0xc07be14  jal         func_1EF850
    ctx->pc = 0x2AF9A4u;
    SET_GPR_U32(ctx, 31, 0x2AF9ACu);
    ctx->pc = 0x2AF9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF9A4u;
    // 0x2af9a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF850u, 0x2AF9A4u, 0x2AF9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF9ACu;
label_2af9ac:
    // 0x2af9ac: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2af9acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af9b0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2af9b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af9b4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2af9b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2af9b8:
    // 0x2af9b8: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2AF9B8u;
    SET_GPR_U32(ctx, 31, 0x2AF9C0u);
    ctx->pc = 0x2AF9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF9B8u;
    // 0x2af9bc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2AF9B8u, 0x2AF9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF9C0u;
label_2af9c0:
    // 0x2af9c0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2AF9C0u;
    {
        const bool branch_taken_0x2af9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF9C0u;
        // 0x2af9c4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af9c0) {
            ctx->pc = 0x2AFA5Cu;
            goto label_2afa5c;
        }
    }
    ctx->pc = 0x2AF9C8u;
label_2af9c8:
    // 0x2af9c8: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x2af9c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x2af9cc: 0x26100cf0  addiu       $s0, $s0, 0xCF0
    ctx->pc = 0x2af9ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3312));
label_2af9d0:
    // 0x2af9d0: 0xc1b71aa  jal         func_6DC6A8
    ctx->pc = 0x2AF9D0u;
    SET_GPR_U32(ctx, 31, 0x2AF9D8u);
    ctx->pc = 0x6DC6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC6A8u, 0x2AF9D0u, 0x2AF9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF9D8u;
label_2af9d8:
    // 0x2af9d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2af9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af9dc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2af9dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af9e0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2af9e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af9e4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2AF9E4u;
    SET_GPR_U32(ctx, 31, 0x2AF9ECu);
    ctx->pc = 0x2AF9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF9E4u;
    // 0x2af9e8: 0x244707d7  addiu       $a3, $v0, 0x7D7 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 2007));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2AF9E4u, 0x2AF9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF9ECu;
label_2af9ec:
    // 0x2af9ec: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2AF9ECu;
    {
        const bool branch_taken_0x2af9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF9ECu;
        // 0x2af9f0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af9ec) {
            ctx->pc = 0x2AFA5Cu;
            goto label_2afa5c;
        }
    }
    ctx->pc = 0x2AF9F4u;
label_2af9f4:
    // 0x2af9f4: 0xc0abe9e  jal         func_2AFA78
    ctx->pc = 0x2AF9F4u;
    SET_GPR_U32(ctx, 31, 0x2AF9FCu);
    ctx->pc = 0x2AF9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF9F4u;
    // 0x2af9f8: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFA78u, 0x2AF9F4u, 0x2AF9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF9FCu;
label_2af9fc:
    // 0x2af9fc: 0xc1b71aa  jal         func_6DC6A8
    ctx->pc = 0x2AF9FCu;
    SET_GPR_U32(ctx, 31, 0x2AFA04u);
    ctx->pc = 0x2AFA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF9FCu;
    // 0x2afa00: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC6A8u, 0x2AF9FCu, 0x2AFA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFA04u;
label_2afa04:
    // 0x2afa04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2afa04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afa08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2afa08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afa0c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2afa0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afa10: 0xc0abd06  jal         func_2AF418
    ctx->pc = 0x2AFA10u;
    SET_GPR_U32(ctx, 31, 0x2AFA18u);
    ctx->pc = 0x2AFA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFA10u;
    // 0x2afa14: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AF418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AF418u, 0x2AFA10u, 0x2AFA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFA18u;
label_2afa18:
    // 0x2afa18: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2AFA18u;
    {
        const bool branch_taken_0x2afa18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFA18u;
        // 0x2afa1c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afa18) {
            ctx->pc = 0x2AFA5Cu;
            goto label_2afa5c;
        }
    }
    ctx->pc = 0x2AFA20u;
label_2afa20:
    // 0x2afa20: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x2afa20u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x2afa24: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x2afa24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afa28: 0x27b10004  addiu       $s1, $sp, 0x4
    ctx->pc = 0x2afa28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x2afa2c: 0xc0abe9e  jal         func_2AFA78
    ctx->pc = 0x2AFA2Cu;
    SET_GPR_U32(ctx, 31, 0x2AFA34u);
    ctx->pc = 0x2AFA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFA2Cu;
    // 0x2afa30: 0x2610fa68  addiu       $s0, $s0, -0x598 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFA78u, 0x2AFA2Cu, 0x2AFA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFA34u;
label_2afa34:
    // 0x2afa34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2afa34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afa38: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2afa38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afa3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2afa3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afa40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AFA40u;
    SET_GPR_U32(ctx, 31, 0x2AFA48u);
    ctx->pc = 0x2AFA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFA40u;
    // 0x2afa44: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AFA40u, 0x2AFA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFA48u;
label_2afa48:
    // 0x2afa48: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2afa48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2afa4c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2afa4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afa50: 0xc1b746c  jal         func_6DD1B0
    ctx->pc = 0x2AFA50u;
    SET_GPR_U32(ctx, 31, 0x2AFA58u);
    ctx->pc = 0x2AFA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFA50u;
    // 0x2afa54: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD1B0u, 0x2AFA50u, 0x2AFA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFA58u;
label_2afa58:
    // 0x2afa58: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2afa58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2afa5c:
    // 0x2afa5c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2afa5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2afa60: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2afa60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2afa64: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2afa64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2afa68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2afa68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2afa6c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AFA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AFA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFA6Cu;
        // 0x2afa70: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AFA6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AFA74u;
    // 0x2afa74: 0x0  nop
    ctx->pc = 0x2afa74u;
    // NOP
}
