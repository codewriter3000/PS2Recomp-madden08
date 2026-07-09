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

// Function: FUN_0036db38
// Address: 0x36db38 - 0x36dba0
void FUN_0036db38_0x36db38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036db38_0x36db38");
#endif

    switch (ctx->pc) {
        case 0x36db38u: goto label_36db38;
        case 0x36db3cu: goto label_36db3c;
        case 0x36db40u: goto label_36db40;
        case 0x36db44u: goto label_36db44;
        case 0x36db48u: goto label_36db48;
        case 0x36db4cu: goto label_36db4c;
        case 0x36db50u: goto label_36db50;
        case 0x36db54u: goto label_36db54;
        case 0x36db58u: goto label_36db58;
        case 0x36db5cu: goto label_36db5c;
        case 0x36db60u: goto label_36db60;
        case 0x36db64u: goto label_36db64;
        case 0x36db68u: goto label_36db68;
        case 0x36db6cu: goto label_36db6c;
        case 0x36db70u: goto label_36db70;
        case 0x36db74u: goto label_36db74;
        case 0x36db78u: goto label_36db78;
        case 0x36db7cu: goto label_36db7c;
        case 0x36db80u: goto label_36db80;
        case 0x36db84u: goto label_36db84;
        case 0x36db88u: goto label_36db88;
        case 0x36db8cu: goto label_36db8c;
        case 0x36db90u: goto label_36db90;
        case 0x36db94u: goto label_36db94;
        case 0x36db98u: goto label_36db98;
        case 0x36db9cu: goto label_36db9c;
        default: break;
    }

    ctx->pc = 0x36db38u;

label_36db38:
    // 0x36db38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36db38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36db3c:
    // 0x36db3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36db3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36db40:
    // 0x36db40: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x36db40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_36db44:
    // 0x36db44: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_36db48:
    if (ctx->pc == 0x36DB48u) {
        ctx->pc = 0x36DB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB44u;
        // 0x36db48: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DB4Cu;
        goto label_36db4c;
    }
    ctx->pc = 0x36DB44u;
    {
        const bool branch_taken_0x36db44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x36DB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB44u;
        // 0x36db48: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36db44) {
            ctx->pc = 0x36DB74u;
            goto label_36db74;
        }
    }
    ctx->pc = 0x36DB4Cu;
label_36db4c:
    // 0x36db4c: 0xac870014  sw          $a3, 0x14($a0)
    ctx->pc = 0x36db4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 7));
label_36db50:
    // 0x36db50: 0x24860008  addiu       $a2, $a0, 0x8
    ctx->pc = 0x36db50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_36db54:
    // 0x36db54: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x36db54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_36db58:
    // 0x36db58: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x36db58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36db5c:
    // 0x36db5c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36db5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36db60:
    // 0x36db60: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36db60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36db64:
    // 0x36db64: 0x40f809  jalr        $v0
label_36db68:
    if (ctx->pc == 0x36DB68u) {
        ctx->pc = 0x36DB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB64u;
        // 0x36db68: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DB6Cu;
        goto label_36db6c;
    }
    ctx->pc = 0x36DB64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36DB6Cu);
        ctx->pc = 0x36DB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB64u;
        // 0x36db68: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DB64u, 0x36DB6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DB6Cu;
label_36db6c:
    // 0x36db6c: 0x1000000a  b           . + 4 + (0xA << 2)
label_36db70:
    if (ctx->pc == 0x36DB70u) {
        ctx->pc = 0x36DB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB6Cu;
        // 0x36db70: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DB74u;
        goto label_36db74;
    }
    ctx->pc = 0x36DB6Cu;
    {
        const bool branch_taken_0x36db6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36DB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB6Cu;
        // 0x36db70: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36db6c) {
            ctx->pc = 0x36DB98u;
            goto label_36db98;
        }
    }
    ctx->pc = 0x36DB74u;
label_36db74:
    // 0x36db74: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36db74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36db78:
    // 0x36db78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36db78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36db7c:
    // 0x36db7c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x36db7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_36db80:
    // 0x36db80: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36db80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36db84:
    // 0x36db84: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36db84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36db88:
    // 0x36db88: 0x60f809  jalr        $v1
label_36db8c:
    if (ctx->pc == 0x36DB8Cu) {
        ctx->pc = 0x36DB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB88u;
        // 0x36db8c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DB90u;
        goto label_36db90;
    }
    ctx->pc = 0x36DB88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36DB90u);
        ctx->pc = 0x36DB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB88u;
        // 0x36db8c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DB88u, 0x36DB90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DB90u;
label_36db90:
    // 0x36db90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x36db90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36db94:
    // 0x36db94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36db94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36db98:
    // 0x36db98: 0x3e00008  jr          $ra
label_36db9c:
    if (ctx->pc == 0x36DB9Cu) {
        ctx->pc = 0x36DB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB98u;
        // 0x36db9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DBA0u;
        goto label_fallthrough_0x36db98;
    }
    ctx->pc = 0x36DB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36DB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB98u;
        // 0x36db9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36db98:
    ctx->pc = 0x36DBA0u;
}
