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

// Function: sub_0083BC48
// Address: 0x83bc48 - 0x83bca0
void sub_0083BC48_0x83bc48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083BC48_0x83bc48");
#endif

    switch (ctx->pc) {
        case 0x83bc48u: goto label_83bc48;
        case 0x83bc4cu: goto label_83bc4c;
        case 0x83bc50u: goto label_83bc50;
        case 0x83bc54u: goto label_83bc54;
        case 0x83bc58u: goto label_83bc58;
        case 0x83bc5cu: goto label_83bc5c;
        case 0x83bc60u: goto label_83bc60;
        case 0x83bc64u: goto label_83bc64;
        case 0x83bc68u: goto label_83bc68;
        case 0x83bc6cu: goto label_83bc6c;
        case 0x83bc70u: goto label_83bc70;
        case 0x83bc74u: goto label_83bc74;
        case 0x83bc78u: goto label_83bc78;
        case 0x83bc7cu: goto label_83bc7c;
        case 0x83bc80u: goto label_83bc80;
        case 0x83bc84u: goto label_83bc84;
        case 0x83bc88u: goto label_83bc88;
        case 0x83bc8cu: goto label_83bc8c;
        case 0x83bc90u: goto label_83bc90;
        case 0x83bc94u: goto label_83bc94;
        case 0x83bc98u: goto label_83bc98;
        case 0x83bc9cu: goto label_83bc9c;
        default: break;
    }

    ctx->pc = 0x83bc48u;

label_83bc48:
    // 0x83bc48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x83bc48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_83bc4c:
    // 0x83bc4c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x83bc4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83bc50:
    // 0x83bc50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83bc50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83bc54:
    // 0x83bc54: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x83bc54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_83bc58:
    // 0x83bc58: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x83bc58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_83bc5c:
    // 0x83bc5c: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x83bc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_83bc60:
    // 0x83bc60: 0x24424578  addiu       $v0, $v0, 0x4578
    ctx->pc = 0x83bc60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17784));
label_83bc64:
    // 0x83bc64: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x83bc64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_83bc68:
    // 0x83bc68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x83bc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_83bc6c:
    // 0x83bc6c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x83bc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_83bc70:
    // 0x83bc70: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_83bc74:
    if (ctx->pc == 0x83BC74u) {
        ctx->pc = 0x83BC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BC70u;
        // 0x83bc74: 0x3c04001f  lui         $a0, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BC78u;
        goto label_83bc78;
    }
    ctx->pc = 0x83BC70u;
    {
        const bool branch_taken_0x83bc70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83BC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BC70u;
        // 0x83bc74: 0x3c04001f  lui         $a0, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83bc70) {
            ctx->pc = 0x83BC88u;
            goto label_83bc88;
        }
    }
    ctx->pc = 0x83BC78u;
label_83bc78:
    // 0x83bc78: 0xc1f8062  jal         func_7E0188
label_83bc7c:
    if (ctx->pc == 0x83BC7Cu) {
        ctx->pc = 0x83BC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BC78u;
        // 0x83bc7c: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BC80u;
        goto label_83bc80;
    }
    ctx->pc = 0x83BC78u;
    SET_GPR_U32(ctx, 31, 0x83BC80u);
    ctx->pc = 0x83BC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BC78u;
    // 0x83bc7c: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x83BC78u, 0x83BC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83BC80u;
label_83bc80:
    // 0x83bc80: 0x10000003  b           . + 4 + (0x3 << 2)
label_83bc84:
    if (ctx->pc == 0x83BC84u) {
        ctx->pc = 0x83BC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BC80u;
        // 0x83bc84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BC88u;
        goto label_83bc88;
    }
    ctx->pc = 0x83BC80u;
    {
        const bool branch_taken_0x83bc80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83BC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BC80u;
        // 0x83bc84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83bc80) {
            ctx->pc = 0x83BC90u;
            goto label_83bc90;
        }
    }
    ctx->pc = 0x83BC88u;
label_83bc88:
    // 0x83bc88: 0x40f809  jalr        $v0
label_83bc8c:
    if (ctx->pc == 0x83BC8Cu) {
        ctx->pc = 0x83BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BC88u;
        // 0x83bc8c: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BC90u;
        goto label_83bc90;
    }
    ctx->pc = 0x83BC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83BC90u);
        ctx->pc = 0x83BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BC88u;
        // 0x83bc8c: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BC88u, 0x83BC90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83BC90u;
label_83bc90:
    // 0x83bc90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83bc90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83bc94:
    // 0x83bc94: 0x3e00008  jr          $ra
label_83bc98:
    if (ctx->pc == 0x83BC98u) {
        ctx->pc = 0x83BC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BC94u;
        // 0x83bc98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BC9Cu;
        goto label_83bc9c;
    }
    ctx->pc = 0x83BC94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83BC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BC94u;
        // 0x83bc98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BC94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83BC9Cu;
label_83bc9c:
    // 0x83bc9c: 0x0  nop
    ctx->pc = 0x83bc9cu;
    // NOP
}
