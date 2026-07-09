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

// Function: sub_00273B50
// Address: 0x273b50 - 0x273bf8
void sub_00273B50_0x273b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00273B50_0x273b50");
#endif

    switch (ctx->pc) {
        case 0x273b98u: goto label_273b98;
        case 0x273bccu: goto label_273bcc;
        case 0x273be8u: goto label_273be8;
        default: break;
    }

    ctx->pc = 0x273b50u;

    // 0x273b50: 0x8f83f064  lw          $v1, -0xF9C($gp)
    ctx->pc = 0x273b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963300)));
    // 0x273b54: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x273b54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x273b58: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x273b58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273b5c: 0xa3102b  sltu        $v0, $a1, $v1
    ctx->pc = 0x273b5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x273b60: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x273B60u;
    {
        const bool branch_taken_0x273b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x273B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273B60u;
        // 0x273b64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273b60) {
            ctx->pc = 0x273B74u;
            goto label_273b74;
        }
    }
    ctx->pc = 0x273B68u;
    // 0x273b68: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x273b68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x273b6c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x273B6Cu;
    {
        const bool branch_taken_0x273b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273B6Cu;
        // 0x273b70: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x273b6c) {
            ctx->pc = 0x273BE8u;
            goto label_273be8;
        }
    }
    ctx->pc = 0x273B74u;
label_273b74:
    // 0x273b74: 0x8f82f068  lw          $v0, -0xF98($gp)
    ctx->pc = 0x273b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963304)));
    // 0x273b78: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x273b78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x273b7c: 0xa4182b  sltu        $v1, $a1, $a0
    ctx->pc = 0x273b7cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x273b80: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x273B80u;
    {
        const bool branch_taken_0x273b80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x273B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273B80u;
        // 0x273b84: 0x8f82f06c  lw          $v0, -0xF94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273b80) {
            ctx->pc = 0x273BA0u;
            goto label_273ba0;
        }
    }
    ctx->pc = 0x273B88u;
    // 0x273b88: 0x9784f064  lhu         $a0, -0xF9C($gp)
    ctx->pc = 0x273b88u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294963300)));
    // 0x273b8c: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x273b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x273b90: 0xc194668  jal         func_6519A0
    ctx->pc = 0x273B90u;
    SET_GPR_U32(ctx, 31, 0x273B98u);
    ctx->pc = 0x273B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273B90u;
    // 0x273b94: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x273B90u, 0x273B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273B98u;
label_273b98:
    // 0x273b98: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x273B98u;
    {
        const bool branch_taken_0x273b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273B98u;
        // 0x273b9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273b98) {
            ctx->pc = 0x273BECu;
            goto label_273bec;
        }
    }
    ctx->pc = 0x273BA0u;
label_273ba0:
    // 0x273ba0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x273ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x273ba4: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x273ba4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x273ba8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x273BA8u;
    {
        const bool branch_taken_0x273ba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x273BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273BA8u;
        // 0x273bac: 0x9784f064  lhu         $a0, -0xF9C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294963300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273ba8) {
            ctx->pc = 0x273BD4u;
            goto label_273bd4;
        }
    }
    ctx->pc = 0x273BB0u;
    // 0x273bb0: 0x9783f068  lhu         $v1, -0xF98($gp)
    ctx->pc = 0x273bb0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294963304)));
    // 0x273bb4: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x273bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x273bb8: 0x9782f06c  lhu         $v0, -0xF94($gp)
    ctx->pc = 0x273bb8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294963308)));
    // 0x273bbc: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x273bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x273bc0: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x273bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x273bc4: 0xc194700  jal         func_651C00
    ctx->pc = 0x273BC4u;
    SET_GPR_U32(ctx, 31, 0x273BCCu);
    ctx->pc = 0x273BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273BC4u;
    // 0x273bc8: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x273BC4u, 0x273BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273BCCu;
label_273bcc:
    // 0x273bcc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x273BCCu;
    {
        const bool branch_taken_0x273bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273BCCu;
        // 0x273bd0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273bcc) {
            ctx->pc = 0x273BECu;
            goto label_273bec;
        }
    }
    ctx->pc = 0x273BD4u;
label_273bd4:
    // 0x273bd4: 0x9782f068  lhu         $v0, -0xF98($gp)
    ctx->pc = 0x273bd4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294963304)));
    // 0x273bd8: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x273bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x273bdc: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x273bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x273be0: 0xc1946d2  jal         func_651B48
    ctx->pc = 0x273BE0u;
    SET_GPR_U32(ctx, 31, 0x273BE8u);
    ctx->pc = 0x273BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273BE0u;
    // 0x273be4: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B48u, 0x273BE0u, 0x273BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273BE8u;
label_273be8:
    // 0x273be8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x273be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_273bec:
    // 0x273bec: 0x3e00008  jr          $ra
    ctx->pc = 0x273BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x273BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273BECu;
        // 0x273bf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x273BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x273BF4u;
    // 0x273bf4: 0x0  nop
    ctx->pc = 0x273bf4u;
    // NOP
}
