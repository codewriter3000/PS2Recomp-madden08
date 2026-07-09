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

// Function: sub_0073D740
// Address: 0x73d740 - 0x73d8d0
void sub_0073D740_0x73d740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073D740_0x73d740");
#endif

    switch (ctx->pc) {
        case 0x73d77cu: goto label_73d77c;
        case 0x73d7a4u: goto label_73d7a4;
        case 0x73d7c8u: goto label_73d7c8;
        case 0x73d7e4u: goto label_73d7e4;
        case 0x73d808u: goto label_73d808;
        case 0x73d838u: goto label_73d838;
        case 0x73d858u: goto label_73d858;
        case 0x73d878u: goto label_73d878;
        default: break;
    }

    ctx->pc = 0x73d740u;

    // 0x73d740: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x73d740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x73d744: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x73d744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x73d748: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x73d748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x73d74c: 0x2412007f  addiu       $s2, $zero, 0x7F
    ctx->pc = 0x73d74cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x73d750: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x73d750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x73d754: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x73d754u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d758: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x73d758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x73d75c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x73d75cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d760: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x73d760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x73d764: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x73d764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d768: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x73d768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x73d76c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x73d76cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d770: 0xafb20034  sw          $s2, 0x34($sp)
    ctx->pc = 0x73d770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 18));
    // 0x73d774: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x73D774u;
    SET_GPR_U32(ctx, 31, 0x73D77Cu);
    ctx->pc = 0x73D778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D774u;
    // 0x73d778: 0xafb20030  sw          $s2, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x73D774u, 0x73D77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D77Cu;
label_73d77c:
    // 0x73d77c: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x73D77Cu;
    {
        const bool branch_taken_0x73d77c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D77Cu;
        // 0x73d780: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d77c) {
            ctx->pc = 0x73D788u;
            goto label_73d788;
        }
    }
    ctx->pc = 0x73D784u;
    // 0x73d784: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x73d784u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_73d788:
    // 0x73d788: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x73d788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x73d78c: 0x14620040  bne         $v1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x73D78Cu;
    {
        const bool branch_taken_0x73d78c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x73D790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D78Cu;
        // 0x73d790: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d78c) {
            ctx->pc = 0x73D890u;
            goto label_73d890;
        }
    }
    ctx->pc = 0x73D794u;
    // 0x73d794: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73d794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d798: 0x24a5a478  addiu       $a1, $a1, -0x5B88
    ctx->pc = 0x73d798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943864));
    // 0x73d79c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x73D79Cu;
    SET_GPR_U32(ctx, 31, 0x73D7A4u);
    ctx->pc = 0x73D7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D79Cu;
    // 0x73d7a0: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x73D79Cu, 0x73D7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D7A4u;
label_73d7a4:
    // 0x73d7a4: 0x54400039  bnel        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x73D7A4u;
    {
        const bool branch_taken_0x73d7a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73d7a4) {
            ctx->pc = 0x73D7A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73D7A4u;
            // 0x73d7a8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D88Cu;
            goto label_73d88c;
        }
    }
    ctx->pc = 0x73D7ACu;
    // 0x73d7ac: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x73d7acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x73d7b0: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x73d7b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x73d7b4: 0x24a5a4a0  addiu       $a1, $a1, -0x5B60
    ctx->pc = 0x73d7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943904));
    // 0x73d7b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73d7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d7bc: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x73d7bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x73d7c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x73D7C0u;
    SET_GPR_U32(ctx, 31, 0x73D7C8u);
    ctx->pc = 0x73D7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D7C0u;
    // 0x73d7c4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x73D7C0u, 0x73D7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D7C8u;
label_73d7c8:
    // 0x73d7c8: 0x54400030  bnel        $v0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x73D7C8u;
    {
        const bool branch_taken_0x73d7c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73d7c8) {
            ctx->pc = 0x73D7CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73D7C8u;
            // 0x73d7cc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D88Cu;
            goto label_73d88c;
        }
    }
    ctx->pc = 0x73D7D0u;
    // 0x73d7d0: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x73d7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x73d7d4: 0x5052002d  beql        $v0, $s2, . + 4 + (0x2D << 2)
    ctx->pc = 0x73D7D4u;
    {
        const bool branch_taken_0x73d7d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x73d7d4) {
            ctx->pc = 0x73D7D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73D7D4u;
            // 0x73d7d8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D88Cu;
            goto label_73d88c;
        }
    }
    ctx->pc = 0x73D7DCu;
    // 0x73d7dc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x73D7DCu;
    SET_GPR_U32(ctx, 31, 0x73D7E4u);
    ctx->pc = 0x73D7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D7DCu;
    // 0x73d7e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x73D7DCu, 0x73D7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D7E4u;
label_73d7e4:
    // 0x73d7e4: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x73d7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x73d7e8: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x73D7E8u;
    {
        const bool branch_taken_0x73d7e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D7E8u;
        // 0x73d7ec: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d7e8) {
            ctx->pc = 0x73D824u;
            goto label_73d824;
        }
    }
    ctx->pc = 0x73D7F0u;
    // 0x73d7f0: 0x3a61021  addu        $v0, $sp, $a2
    ctx->pc = 0x73d7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 6)));
    // 0x73d7f4: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x73d7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x73d7f8: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x73d7f8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x73d7fc: 0x5064000a  beql        $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x73D7FCu;
    {
        const bool branch_taken_0x73d7fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x73d7fc) {
            ctx->pc = 0x73D800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73D7FCu;
            // 0x73d800: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D828u;
            goto label_73d828;
        }
    }
    ctx->pc = 0x73D804u;
    // 0x73d804: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x73d804u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_73d808:
    // 0x73d808: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x73D808u;
    {
        const bool branch_taken_0x73d808 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D808u;
        // 0x73d80c: 0x3a61021  addu        $v0, $sp, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d808) {
            ctx->pc = 0x73D824u;
            goto label_73d824;
        }
    }
    ctx->pc = 0x73D810u;
    // 0x73d810: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x73d810u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x73d814: 0x0  nop
    ctx->pc = 0x73d814u;
    // NOP
    // 0x73d818: 0x0  nop
    ctx->pc = 0x73d818u;
    // NOP
    // 0x73d81c: 0x5464fffa  bnel        $v1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x73D81Cu;
    {
        const bool branch_taken_0x73d81c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x73d81c) {
            ctx->pc = 0x73D820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73D81Cu;
            // 0x73d820: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D808u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_73d808;
        }
    }
    ctx->pc = 0x73D824u;
label_73d824:
    // 0x73d824: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x73d824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_73d828:
    // 0x73d828: 0x24a5a4a8  addiu       $a1, $a1, -0x5B58
    ctx->pc = 0x73d828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943912));
    // 0x73d82c: 0x3a68021  addu        $s0, $sp, $a2
    ctx->pc = 0x73d82cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 6)));
    // 0x73d830: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x73D830u;
    SET_GPR_U32(ctx, 31, 0x73D838u);
    ctx->pc = 0x73D834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D830u;
    // 0x73d834: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x73D830u, 0x73D838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D838u;
label_73d838:
    // 0x73d838: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x73D838u;
    {
        const bool branch_taken_0x73d838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73D83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D838u;
        // 0x73d83c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d838) {
            ctx->pc = 0x73D84Cu;
            goto label_73d84c;
        }
    }
    ctx->pc = 0x73D840u;
    // 0x73d840: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x73d840u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x73d844: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x73D844u;
    {
        const bool branch_taken_0x73d844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D844u;
        // 0x73d848: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d844) {
            ctx->pc = 0x73D890u;
            goto label_73d890;
        }
    }
    ctx->pc = 0x73D84Cu;
label_73d84c:
    // 0x73d84c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x73d84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d850: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x73D850u;
    SET_GPR_U32(ctx, 31, 0x73D858u);
    ctx->pc = 0x73D854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D850u;
    // 0x73d854: 0x24a5a4b0  addiu       $a1, $a1, -0x5B50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x73D850u, 0x73D858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D858u;
label_73d858:
    // 0x73d858: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x73D858u;
    {
        const bool branch_taken_0x73d858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73D85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D858u;
        // 0x73d85c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d858) {
            ctx->pc = 0x73D86Cu;
            goto label_73d86c;
        }
    }
    ctx->pc = 0x73D860u;
    // 0x73d860: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x73d860u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x73d864: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x73D864u;
    {
        const bool branch_taken_0x73d864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D864u;
        // 0x73d868: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d864) {
            ctx->pc = 0x73D890u;
            goto label_73d890;
        }
    }
    ctx->pc = 0x73D86Cu;
label_73d86c:
    // 0x73d86c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x73d86cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d870: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x73D870u;
    SET_GPR_U32(ctx, 31, 0x73D878u);
    ctx->pc = 0x73D874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D870u;
    // 0x73d874: 0x24a5a4b8  addiu       $a1, $a1, -0x5B48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x73D870u, 0x73D878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D878u;
label_73d878:
    // 0x73d878: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x73D878u;
    {
        const bool branch_taken_0x73d878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73D87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D878u;
        // 0x73d87c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d878) {
            ctx->pc = 0x73D88Cu;
            goto label_73d88c;
        }
    }
    ctx->pc = 0x73D880u;
    // 0x73d880: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x73d880u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73d884: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x73D884u;
    {
        const bool branch_taken_0x73d884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D884u;
        // 0x73d888: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d884) {
            ctx->pc = 0x73D890u;
            goto label_73d890;
        }
    }
    ctx->pc = 0x73D88Cu;
label_73d88c:
    // 0x73d88c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x73d88cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73d890:
    // 0x73d890: 0x56600001  bnel        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x73D890u;
    {
        const bool branch_taken_0x73d890 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x73d890) {
            ctx->pc = 0x73D894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73D890u;
            // 0x73d894: 0xae710000  sw          $s1, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D898u;
            goto label_73d898;
        }
    }
    ctx->pc = 0x73D898u;
label_73d898:
    // 0x73d898: 0x52800005  beql        $s4, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x73D898u;
    {
        const bool branch_taken_0x73d898 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x73d898) {
            ctx->pc = 0x73D89Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73D898u;
            // 0x73d89c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D8B0u;
            goto label_73d8b0;
        }
    }
    ctx->pc = 0x73D8A0u;
    // 0x73d8a0: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x73D8A0u;
    {
        const bool branch_taken_0x73d8a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D8A0u;
        // 0x73d8a4: 0x2402007f  addiu       $v0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d8a0) {
            ctx->pc = 0x73D8ACu;
            goto label_73d8ac;
        }
    }
    ctx->pc = 0x73D8A8u;
    // 0x73d8a8: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x73d8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_73d8ac:
    // 0x73d8ac: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x73d8acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_73d8b0:
    // 0x73d8b0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x73d8b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x73d8b4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x73d8b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x73d8b8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x73d8b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x73d8bc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x73d8bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x73d8c0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x73d8c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x73d8c4: 0x3e00008  jr          $ra
    ctx->pc = 0x73D8C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73D8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D8C4u;
        // 0x73d8c8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73D8C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73D8CCu;
    // 0x73d8cc: 0x0  nop
    ctx->pc = 0x73d8ccu;
    // NOP
}
