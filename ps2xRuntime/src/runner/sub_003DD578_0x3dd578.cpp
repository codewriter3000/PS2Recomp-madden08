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

// Function: sub_003DD578
// Address: 0x3dd578 - 0x3dd610
void sub_003DD578_0x3dd578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DD578_0x3dd578");
#endif

    switch (ctx->pc) {
        case 0x3dd5a8u: goto label_3dd5a8;
        default: break;
    }

    ctx->pc = 0x3dd578u;

    // 0x3dd578: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x3dd578u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd57c: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DD57Cu;
    {
        const bool branch_taken_0x3dd57c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD57Cu;
        // 0x3dd580: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd57c) {
            ctx->pc = 0x3DD594u;
            goto label_3dd594;
        }
    }
    ctx->pc = 0x3DD584u;
    // 0x3dd584: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x3dd584u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3dd588: 0x2c420021  sltiu       $v0, $v0, 0x21
    ctx->pc = 0x3dd588u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x3dd58c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DD58Cu;
    {
        const bool branch_taken_0x3dd58c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD58Cu;
        // 0x3dd590: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd58c) {
            ctx->pc = 0x3DD59Cu;
            goto label_3dd59c;
        }
    }
    ctx->pc = 0x3DD594u;
label_3dd594:
    // 0x3dd594: 0x3e00008  jr          $ra
    ctx->pc = 0x3DD594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DD598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD594u;
        // 0x3dd598: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DD594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DD59Cu;
label_3dd59c:
    // 0x3dd59c: 0x24090025  addiu       $t1, $zero, 0x25
    ctx->pc = 0x3dd59cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x3dd5a0: 0x24470790  addiu       $a3, $v0, 0x790
    ctx->pc = 0x3dd5a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1936));
    // 0x3dd5a4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3dd5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3dd5a8:
    // 0x3dd5a8: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x3dd5a8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3dd5ac: 0x2c820020  sltiu       $v0, $a0, 0x20
    ctx->pc = 0x3dd5acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x3dd5b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DD5B0u;
    {
        const bool branch_taken_0x3dd5b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD5B0u;
        // 0x3dd5b4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd5b0) {
            ctx->pc = 0x3DD5C0u;
            goto label_3dd5c0;
        }
    }
    ctx->pc = 0x3DD5B8u;
    // 0x3dd5b8: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x3dd5b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x3dd5bc: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x3dd5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3dd5c0:
    // 0x3dd5c0: 0x1489000d  bne         $a0, $t1, . + 4 + (0xD << 2)
    ctx->pc = 0x3DD5C0u;
    {
        const bool branch_taken_0x3dd5c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 9));
        ctx->pc = 0x3DD5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD5C0u;
        // 0x3dd5c4: 0x81200  sll         $v0, $t0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd5c0) {
            ctx->pc = 0x3DD5F8u;
            goto label_3dd5f8;
        }
    }
    ctx->pc = 0x3DD5C8u;
    // 0x3dd5c8: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x3dd5c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3dd5cc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x3dd5ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x3dd5d0: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x3dd5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x3dd5d4: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x3dd5d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3dd5d8: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x3dd5d8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3dd5dc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x3dd5dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x3dd5e0: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x3dd5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x3dd5e4: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x3dd5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x3dd5e8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x3dd5e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3dd5ec: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x3dd5ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x3dd5f0: 0x442025  or          $a0, $v0, $a0
    ctx->pc = 0x3dd5f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x3dd5f4: 0x81200  sll         $v0, $t0, 8
    ctx->pc = 0x3dd5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 8));
label_3dd5f8:
    // 0x3dd5f8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x3dd5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x3dd5fc: 0x4a1ffea  bgez        $a1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x3DD5FCu;
    {
        const bool branch_taken_0x3dd5fc = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x3DD600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD5FCu;
        // 0x3dd600: 0x444025  or          $t0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd5fc) {
            ctx->pc = 0x3DD5A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dd5a8;
        }
    }
    ctx->pc = 0x3DD604u;
    // 0x3dd604: 0x3e00008  jr          $ra
    ctx->pc = 0x3DD604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DD608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD604u;
        // 0x3dd608: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DD604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DD60Cu;
    // 0x3dd60c: 0x0  nop
    ctx->pc = 0x3dd60cu;
    // NOP
}
