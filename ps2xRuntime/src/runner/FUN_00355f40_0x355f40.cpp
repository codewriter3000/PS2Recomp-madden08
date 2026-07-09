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

// Function: FUN_00355f40
// Address: 0x355f40 - 0x355f9c
void FUN_00355f40_0x355f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00355f40_0x355f40");
#endif

    switch (ctx->pc) {
        case 0x355f40u: goto label_355f40;
        case 0x355f44u: goto label_355f44;
        case 0x355f48u: goto label_355f48;
        case 0x355f4cu: goto label_355f4c;
        case 0x355f50u: goto label_355f50;
        case 0x355f54u: goto label_355f54;
        case 0x355f58u: goto label_355f58;
        case 0x355f5cu: goto label_355f5c;
        case 0x355f60u: goto label_355f60;
        case 0x355f64u: goto label_355f64;
        case 0x355f68u: goto label_355f68;
        case 0x355f6cu: goto label_355f6c;
        case 0x355f70u: goto label_355f70;
        case 0x355f74u: goto label_355f74;
        case 0x355f78u: goto label_355f78;
        case 0x355f7cu: goto label_355f7c;
        case 0x355f80u: goto label_355f80;
        case 0x355f84u: goto label_355f84;
        case 0x355f88u: goto label_355f88;
        case 0x355f8cu: goto label_355f8c;
        case 0x355f90u: goto label_355f90;
        case 0x355f94u: goto label_355f94;
        case 0x355f98u: goto label_355f98;
        default: break;
    }

    ctx->pc = 0x355f40u;

label_355f40:
    // 0x355f40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x355f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_355f44:
    // 0x355f44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_355f48:
    // 0x355f48: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x355f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_355f4c:
    // 0x355f4c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_355f50:
    if (ctx->pc == 0x355F50u) {
        ctx->pc = 0x355F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F4Cu;
        // 0x355f50: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355F54u;
        goto label_355f54;
    }
    ctx->pc = 0x355F4Cu;
    {
        const bool branch_taken_0x355f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x355f4c) {
            ctx->pc = 0x355F50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x355F4Cu;
            // 0x355f50: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x355F74u;
            goto label_355f74;
        }
    }
    ctx->pc = 0x355F54u;
label_355f54:
    // 0x355f54: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x355f54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_355f58:
    // 0x355f58: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x355f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_355f5c:
    // 0x355f5c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x355f5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_355f60:
    // 0x355f60: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x355f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_355f64:
    // 0x355f64: 0x60f809  jalr        $v1
label_355f68:
    if (ctx->pc == 0x355F68u) {
        ctx->pc = 0x355F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F64u;
        // 0x355f68: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355F6Cu;
        goto label_355f6c;
    }
    ctx->pc = 0x355F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x355F6Cu);
        ctx->pc = 0x355F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F64u;
        // 0x355f68: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355F64u, 0x355F6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355F6Cu;
label_355f6c:
    // 0x355f6c: 0x10000008  b           . + 4 + (0x8 << 2)
label_355f70:
    if (ctx->pc == 0x355F70u) {
        ctx->pc = 0x355F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F6Cu;
        // 0x355f70: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355F74u;
        goto label_355f74;
    }
    ctx->pc = 0x355F6Cu;
    {
        const bool branch_taken_0x355f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x355F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F6Cu;
        // 0x355f70: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355f6c) {
            ctx->pc = 0x355F90u;
            goto label_355f90;
        }
    }
    ctx->pc = 0x355F74u;
label_355f74:
    // 0x355f74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x355f74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_355f78:
    // 0x355f78: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x355f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_355f7c:
    // 0x355f7c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x355f7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_355f80:
    // 0x355f80: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x355f80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_355f84:
    // 0x355f84: 0x60f809  jalr        $v1
label_355f88:
    if (ctx->pc == 0x355F88u) {
        ctx->pc = 0x355F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F84u;
        // 0x355f88: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355F8Cu;
        goto label_355f8c;
    }
    ctx->pc = 0x355F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x355F8Cu);
        ctx->pc = 0x355F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F84u;
        // 0x355f88: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355F84u, 0x355F8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355F8Cu;
label_355f8c:
    // 0x355f8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355f90:
    // 0x355f90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x355f90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_355f94:
    // 0x355f94: 0x3e00008  jr          $ra
label_355f98:
    if (ctx->pc == 0x355F98u) {
        ctx->pc = 0x355F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F94u;
        // 0x355f98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355F9Cu;
        goto label_fallthrough_0x355f94;
    }
    ctx->pc = 0x355F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F94u;
        // 0x355f98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x355f94:
    ctx->pc = 0x355F9Cu;
}
