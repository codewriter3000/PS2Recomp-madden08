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

// Function: FUN_007e8238
// Address: 0x7e8238 - 0x7e8308
void FUN_007e8238_0x7e8238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e8238_0x7e8238");
#endif

    ctx->pc = 0x7e8238u;

    // 0x7e8238: 0x2483fff0  addiu       $v1, $a0, -0x10
    ctx->pc = 0x7e8238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    // 0x7e823c: 0x2c620018  sltiu       $v0, $v1, 0x18
    ctx->pc = 0x7e823cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x7e8240: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x7E8240u;
    {
        const bool branch_taken_0x7e8240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8240u;
        // 0x7e8244: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8240) {
            ctx->pc = 0x7E8300u;
            goto label_7e8300;
        }
    }
    ctx->pc = 0x7E8248u;
    // 0x7e8248: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7e8248u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7e824c: 0x244215e0  addiu       $v0, $v0, 0x15E0
    ctx->pc = 0x7e824cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5600));
    // 0x7e8250: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e8250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7e8254: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7e8254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7e8258: 0x800008  jr          $a0
    ctx->pc = 0x7E8258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7E8260u: goto label_7e8260;
            case 0x7E8268u: goto label_7e8268;
            case 0x7E8270u: goto label_7e8270;
            case 0x7E8278u: goto label_7e8278;
            case 0x7E8280u: goto label_7e8280;
            case 0x7E8288u: goto label_7e8288;
            case 0x7E8290u: goto label_7e8290;
            case 0x7E8298u: goto label_7e8298;
            case 0x7E82A0u: goto label_7e82a0;
            case 0x7E82A8u: goto label_7e82a8;
            case 0x7E82B0u: goto label_7e82b0;
            case 0x7E82B8u: goto label_7e82b8;
            case 0x7E82C0u: goto label_7e82c0;
            case 0x7E82C8u: goto label_7e82c8;
            case 0x7E82D0u: goto label_7e82d0;
            case 0x7E82D8u: goto label_7e82d8;
            case 0x7E82E0u: goto label_7e82e0;
            case 0x7E82E8u: goto label_7e82e8;
            case 0x7E82F0u: goto label_7e82f0;
            case 0x7E82F8u: goto label_7e82f8;
            case 0x7E8300u: goto label_7e8300;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E8258u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7E8260u;
label_7e8260:
    // 0x7e8260: 0x3e00008  jr          $ra
    ctx->pc = 0x7E8260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E8264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8260u;
        // 0x7e8264: 0x24a20020  addiu       $v0, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E8260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E8268u;
label_7e8268:
    // 0x7e8268: 0x3e00008  jr          $ra
    ctx->pc = 0x7E8268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E826Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8268u;
        // 0x7e826c: 0x24a20024  addiu       $v0, $a1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E8268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E8270u;
label_7e8270:
    // 0x7e8270: 0x3e00008  jr          $ra
    ctx->pc = 0x7E8270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E8274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8270u;
        // 0x7e8274: 0x24a20028  addiu       $v0, $a1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E8270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E8278u;
label_7e8278:
    // 0x7e8278: 0x3e00008  jr          $ra
    ctx->pc = 0x7E8278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E827Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8278u;
        // 0x7e827c: 0x24a20008  addiu       $v0, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E8278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E8280u;
label_7e8280:
    // 0x7e8280: 0x3e00008  jr          $ra
    ctx->pc = 0x7E8280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E8284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8280u;
        // 0x7e8284: 0x24a2000c  addiu       $v0, $a1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E8280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E8288u;
label_7e8288:
    // 0x7e8288: 0x3e00008  jr          $ra
    ctx->pc = 0x7E8288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E828Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8288u;
        // 0x7e828c: 0x24a20010  addiu       $v0, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E8288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E8290u;
label_7e8290:
    // 0x7e8290: 0x3e00008  jr          $ra
    ctx->pc = 0x7E8290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E8294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8290u;
        // 0x7e8294: 0x24a2002c  addiu       $v0, $a1, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 44));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E8290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E8298u;
label_7e8298:
    // 0x7e8298: 0x3e00008  jr          $ra
    ctx->pc = 0x7E8298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E829Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8298u;
        // 0x7e829c: 0x24a20030  addiu       $v0, $a1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E8298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E82A0u;
label_7e82a0:
    // 0x7e82a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7E82A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E82A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E82A0u;
        // 0x7e82a4: 0x24a20034  addiu       $v0, $a1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 52));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E82A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E82A8u;
label_7e82a8:
    // 0x7e82a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7E82A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E82ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E82A8u;
        // 0x7e82ac: 0x24a20014  addiu       $v0, $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E82A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E82B0u;
label_7e82b0:
    // 0x7e82b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7E82B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E82B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E82B0u;
        // 0x7e82b4: 0x24a20018  addiu       $v0, $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E82B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E82B8u;
label_7e82b8:
    // 0x7e82b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7E82B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E82BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E82B8u;
        // 0x7e82bc: 0x24a2001c  addiu       $v0, $a1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 28));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E82B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E82C0u;
label_7e82c0:
    // 0x7e82c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7E82C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E82C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E82C0u;
        // 0x7e82c4: 0x24a20058  addiu       $v0, $a1, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 88));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E82C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E82C8u;
label_7e82c8:
    // 0x7e82c8: 0x3e00008  jr          $ra
    ctx->pc = 0x7E82C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E82CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E82C8u;
        // 0x7e82cc: 0x24a2004c  addiu       $v0, $a1, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 76));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E82C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E82D0u;
label_7e82d0:
    // 0x7e82d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7E82D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E82D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E82D0u;
        // 0x7e82d4: 0x24a20050  addiu       $v0, $a1, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E82D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E82D8u;
label_7e82d8:
    // 0x7e82d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7E82D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E82DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E82D8u;
        // 0x7e82dc: 0x24a20054  addiu       $v0, $a1, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 84));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E82D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E82E0u;
label_7e82e0:
    // 0x7e82e0: 0x3e00008  jr          $ra
    ctx->pc = 0x7E82E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E82E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E82E0u;
        // 0x7e82e4: 0x24a20048  addiu       $v0, $a1, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 72));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E82E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E82E8u;
label_7e82e8:
    // 0x7e82e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7E82E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E82ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E82E8u;
        // 0x7e82ec: 0x24a2003c  addiu       $v0, $a1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 60));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E82E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E82F0u;
label_7e82f0:
    // 0x7e82f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7E82F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E82F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E82F0u;
        // 0x7e82f4: 0x24a20040  addiu       $v0, $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E82F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E82F8u;
label_7e82f8:
    // 0x7e82f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7E82F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E82FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E82F8u;
        // 0x7e82fc: 0x24a20044  addiu       $v0, $a1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 68));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E82F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E8300u;
label_7e8300:
    // 0x7e8300: 0x3e00008  jr          $ra
    ctx->pc = 0x7E8300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E8304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8300u;
        // 0x7e8304: 0x24a20048  addiu       $v0, $a1, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 72));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E8300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E8308u;
}
