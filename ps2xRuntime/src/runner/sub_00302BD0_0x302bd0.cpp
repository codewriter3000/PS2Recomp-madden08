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

// Function: sub_00302BD0
// Address: 0x302bd0 - 0x302c68
void sub_00302BD0_0x302bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00302BD0_0x302bd0");
#endif

    switch (ctx->pc) {
        case 0x302c00u: goto label_302c00;
        case 0x302c14u: goto label_302c14;
        case 0x302c28u: goto label_302c28;
        case 0x302c38u: goto label_302c38;
        case 0x302c4cu: goto label_302c4c;
        default: break;
    }

    ctx->pc = 0x302bd0u;

    // 0x302bd0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x302bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x302bd4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x302bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x302bd8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x302bd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302bdc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x302bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x302be0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x302be0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302be4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x302be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x302be8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x302be8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302bec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x302becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x302bf0: 0x27b20004  addiu       $s2, $sp, 0x4
    ctx->pc = 0x302bf0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x302bf4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x302bf4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302bf8: 0xc0c0ae0  jal         func_302B80
    ctx->pc = 0x302BF8u;
    SET_GPR_U32(ctx, 31, 0x302C00u);
    ctx->pc = 0x302BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302BF8u;
    // 0x302bfc: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302B80u, 0x302BF8u, 0x302C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302C00u;
label_302c00:
    // 0x302c00: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x302c00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x302c04: 0x50a0000e  beql        $a1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x302C04u;
    {
        const bool branch_taken_0x302c04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x302c04) {
            ctx->pc = 0x302C08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302C04u;
            // 0x302c08: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302C40u;
            goto label_302c40;
        }
    }
    ctx->pc = 0x302C0Cu;
    // 0x302c0c: 0xc0c0b22  jal         func_302C88
    ctx->pc = 0x302C0Cu;
    SET_GPR_U32(ctx, 31, 0x302C14u);
    ctx->pc = 0x302C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302C0Cu;
    // 0x302c10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302C88u, 0x302C0Cu, 0x302C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302C14u;
label_302c14:
    // 0x302c14: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x302c14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x302c18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x302c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302c1c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x302c1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302c20: 0xc0c0ae0  jal         func_302B80
    ctx->pc = 0x302C20u;
    SET_GPR_U32(ctx, 31, 0x302C28u);
    ctx->pc = 0x302C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302C20u;
    // 0x302c24: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302B80u, 0x302C20u, 0x302C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302C28u;
label_302c28:
    // 0x302c28: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x302c28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x302c2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x302c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302c30: 0xc0c0b1a  jal         func_302C68
    ctx->pc = 0x302C30u;
    SET_GPR_U32(ctx, 31, 0x302C38u);
    ctx->pc = 0x302C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302C30u;
    // 0x302c34: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302C68u, 0x302C30u, 0x302C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302C38u;
label_302c38:
    // 0x302c38: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x302C38u;
    {
        const bool branch_taken_0x302c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302C38u;
        // 0x302c3c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302c38) {
            ctx->pc = 0x302C50u;
            goto label_302c50;
        }
    }
    ctx->pc = 0x302C40u;
label_302c40:
    // 0x302c40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x302c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302c44: 0xc0c0b1a  jal         func_302C68
    ctx->pc = 0x302C44u;
    SET_GPR_U32(ctx, 31, 0x302C4Cu);
    ctx->pc = 0x302C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302C44u;
    // 0x302c48: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302C68u, 0x302C44u, 0x302C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302C4Cu;
label_302c4c:
    // 0x302c4c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x302c4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_302c50:
    // 0x302c50: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x302c50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x302c54: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x302c54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x302c58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x302c58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x302c5c: 0x3e00008  jr          $ra
    ctx->pc = 0x302C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x302C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302C5Cu;
        // 0x302c60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302C5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x302C64u;
    // 0x302c64: 0x0  nop
    ctx->pc = 0x302c64u;
    // NOP
}
