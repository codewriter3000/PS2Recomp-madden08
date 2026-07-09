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

// Function: sub_00558990
// Address: 0x558990 - 0x558a48
void sub_00558990_0x558990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00558990_0x558990");
#endif

    ctx->pc = 0x558990u;

    // 0x558990: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x558990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x558994: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x558994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558998: 0x2442c678  addiu       $v0, $v0, -0x3988
    ctx->pc = 0x558998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952568));
    // 0x55899c: 0x8c430754  lw          $v1, 0x754($v0)
    ctx->pc = 0x55899cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91CDCCu));
    // 0x5589a0: 0x2463ffd7  addiu       $v1, $v1, -0x29
    ctx->pc = 0x5589a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967255));
    // 0x5589a4: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x5589a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x5589a8: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5589A8u;
    {
        const bool branch_taken_0x5589a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5589ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5589A8u;
        // 0x5589ac: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5589a8) {
            ctx->pc = 0x558A38u;
            goto label_558a38;
        }
    }
    ctx->pc = 0x5589B0u;
    // 0x5589b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5589b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5589b4: 0x24425620  addiu       $v0, $v0, 0x5620
    ctx->pc = 0x5589b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22048));
    // 0x5589b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5589b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5589bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5589bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5589c0: 0x800008  jr          $a0
    ctx->pc = 0x5589C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5589C8u: goto label_5589c8;
            case 0x5589D8u: goto label_5589d8;
            case 0x5589E8u: goto label_5589e8;
            case 0x5589F8u: goto label_5589f8;
            case 0x558A08u: goto label_558a08;
            case 0x558A18u: goto label_558a18;
            case 0x558A28u: goto label_558a28;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5589C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5589C8u;
label_5589c8:
    // 0x5589c8: 0x24a3c678  addiu       $v1, $a1, -0x3988
    ctx->pc = 0x5589c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952568));
    // 0x5589cc: 0x9062075f  lbu         $v0, 0x75F($v1)
    ctx->pc = 0x5589ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1887)));
    // 0x5589d0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x5589D0u;
    {
        const bool branch_taken_0x5589d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5589D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5589D0u;
        // 0x5589d4: 0x34420002  ori         $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5589d0) {
            ctx->pc = 0x558A34u;
            goto label_558a34;
        }
    }
    ctx->pc = 0x5589D8u;
label_5589d8:
    // 0x5589d8: 0x24a3c678  addiu       $v1, $a1, -0x3988
    ctx->pc = 0x5589d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952568));
    // 0x5589dc: 0x9062075f  lbu         $v0, 0x75F($v1)
    ctx->pc = 0x5589dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1887)));
    // 0x5589e0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5589E0u;
    {
        const bool branch_taken_0x5589e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5589E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5589E0u;
        // 0x5589e4: 0x34420004  ori         $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5589e0) {
            ctx->pc = 0x558A34u;
            goto label_558a34;
        }
    }
    ctx->pc = 0x5589E8u;
label_5589e8:
    // 0x5589e8: 0x24a3c678  addiu       $v1, $a1, -0x3988
    ctx->pc = 0x5589e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952568));
    // 0x5589ec: 0x9062075f  lbu         $v0, 0x75F($v1)
    ctx->pc = 0x5589ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1887)));
    // 0x5589f0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5589F0u;
    {
        const bool branch_taken_0x5589f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5589F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5589F0u;
        // 0x5589f4: 0x34420020  ori         $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5589f0) {
            ctx->pc = 0x558A34u;
            goto label_558a34;
        }
    }
    ctx->pc = 0x5589F8u;
label_5589f8:
    // 0x5589f8: 0x24a3c678  addiu       $v1, $a1, -0x3988
    ctx->pc = 0x5589f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952568));
    // 0x5589fc: 0x9062075f  lbu         $v0, 0x75F($v1)
    ctx->pc = 0x5589fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1887)));
    // 0x558a00: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x558A00u;
    {
        const bool branch_taken_0x558a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x558A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558A00u;
        // 0x558a04: 0x34420040  ori         $v0, $v0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x558a00) {
            ctx->pc = 0x558A34u;
            goto label_558a34;
        }
    }
    ctx->pc = 0x558A08u;
label_558a08:
    // 0x558a08: 0x24a3c678  addiu       $v1, $a1, -0x3988
    ctx->pc = 0x558a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952568));
    // 0x558a0c: 0x9062075f  lbu         $v0, 0x75F($v1)
    ctx->pc = 0x558a0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1887)));
    // 0x558a10: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x558A10u;
    {
        const bool branch_taken_0x558a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x558A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558A10u;
        // 0x558a14: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x558a10) {
            ctx->pc = 0x558A34u;
            goto label_558a34;
        }
    }
    ctx->pc = 0x558A18u;
label_558a18:
    // 0x558a18: 0x24a3c678  addiu       $v1, $a1, -0x3988
    ctx->pc = 0x558a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952568));
    // 0x558a1c: 0x9062075f  lbu         $v0, 0x75F($v1)
    ctx->pc = 0x558a1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1887)));
    // 0x558a20: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x558A20u;
    {
        const bool branch_taken_0x558a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x558A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558A20u;
        // 0x558a24: 0x34420008  ori         $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x558a20) {
            ctx->pc = 0x558A34u;
            goto label_558a34;
        }
    }
    ctx->pc = 0x558A28u;
label_558a28:
    // 0x558a28: 0x24a3c678  addiu       $v1, $a1, -0x3988
    ctx->pc = 0x558a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952568));
    // 0x558a2c: 0x9062075f  lbu         $v0, 0x75F($v1)
    ctx->pc = 0x558a2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1887)));
    // 0x558a30: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x558a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_558a34:
    // 0x558a34: 0xa062075f  sb          $v0, 0x75F($v1)
    ctx->pc = 0x558a34u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1887), (uint8_t)GPR_U32(ctx, 2));
label_558a38:
    // 0x558a38: 0x24a3c678  addiu       $v1, $a1, -0x3988
    ctx->pc = 0x558a38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952568));
    // 0x558a3c: 0x3e00008  jr          $ra
    ctx->pc = 0x558A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x558A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558A3Cu;
        // 0x558a40: 0x8062075f  lb          $v0, 0x75F($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1887)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x558A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x558A44u;
    // 0x558a44: 0x0  nop
    ctx->pc = 0x558a44u;
    // NOP
}
