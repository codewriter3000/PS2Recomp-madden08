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

// Function: sub_00707B38
// Address: 0x707b38 - 0x707be0
void sub_00707B38_0x707b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00707B38_0x707b38");
#endif

    switch (ctx->pc) {
        case 0x707b54u: goto label_707b54;
        case 0x707b98u: goto label_707b98;
        case 0x707bd0u: goto label_707bd0;
        default: break;
    }

    ctx->pc = 0x707b38u;

    // 0x707b38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x707b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x707b3c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x707b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x707b40: 0x8c842b2c  lw          $a0, 0x2B2C($a0)
    ctx->pc = 0x707b40u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912B2Cu));
    // 0x707b44: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x707B44u;
    {
        const bool branch_taken_0x707b44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x707B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707B44u;
        // 0x707b48: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707b44) {
            ctx->pc = 0x707B5Cu;
            goto label_707b5c;
        }
    }
    ctx->pc = 0x707B4Cu;
    // 0x707b4c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x707B4Cu;
    SET_GPR_U32(ctx, 31, 0x707B54u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x707B4Cu, 0x707B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707B54u;
label_707b54:
    // 0x707b54: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x707b54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x707b58: 0xac202b2c  sw          $zero, 0x2B2C($at)
    ctx->pc = 0x707b58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912B2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B2Cu, _value); } while (0);
label_707b5c:
    // 0x707b5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x707b5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x707b60: 0x3e00008  jr          $ra
    ctx->pc = 0x707B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x707B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707B60u;
        // 0x707b64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x707B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x707B68u;
    // 0x707b68: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x707b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x707b6c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x707b6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x707b70: 0x834018  mult        $t0, $a0, $v1
    ctx->pc = 0x707b70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x707b74: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x707b74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x707b78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x707b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x707b7c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x707b7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707b80: 0x2442e400  addiu       $v0, $v0, -0x1C00
    ctx->pc = 0x707b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960128));
    // 0x707b84: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x707b84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707b88: 0x8f84ca5c  lw          $a0, -0x35A4($gp)
    ctx->pc = 0x707b88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953564)));
    // 0x707b8c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x707b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x707b90: 0xc1d31ac  jal         func_74C6B0
    ctx->pc = 0x707B90u;
    SET_GPR_U32(ctx, 31, 0x707B98u);
    ctx->pc = 0x707B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707B90u;
    // 0x707b94: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74C6B0u, 0x707B90u, 0x707B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707B98u;
label_707b98:
    // 0x707b98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x707b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x707b9c: 0x3e00008  jr          $ra
    ctx->pc = 0x707B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x707BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707B9Cu;
        // 0x707ba0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x707B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x707BA4u;
    // 0x707ba4: 0x0  nop
    ctx->pc = 0x707ba4u;
    // NOP
    // 0x707ba8: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x707ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x707bac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x707bacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x707bb0: 0x832818  mult        $a1, $a0, $v1
    ctx->pc = 0x707bb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x707bb4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x707bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x707bb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x707bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x707bbc: 0x2442e400  addiu       $v0, $v0, -0x1C00
    ctx->pc = 0x707bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960128));
    // 0x707bc0: 0x8f84ca5c  lw          $a0, -0x35A4($gp)
    ctx->pc = 0x707bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953564)));
    // 0x707bc4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x707bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x707bc8: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x707BC8u;
    SET_GPR_U32(ctx, 31, 0x707BD0u);
    ctx->pc = 0x707BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707BC8u;
    // 0x707bcc: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x707BC8u, 0x707BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707BD0u;
label_707bd0:
    // 0x707bd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x707bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x707bd4: 0x3e00008  jr          $ra
    ctx->pc = 0x707BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x707BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707BD4u;
        // 0x707bd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x707BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x707BDCu;
    // 0x707bdc: 0x0  nop
    ctx->pc = 0x707bdcu;
    // NOP
}
