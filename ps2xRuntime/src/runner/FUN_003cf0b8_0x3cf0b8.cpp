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

// Function: FUN_003cf0b8
// Address: 0x3cf0b8 - 0x3cf120
void FUN_003cf0b8_0x3cf0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cf0b8_0x3cf0b8");
#endif

    switch (ctx->pc) {
        case 0x3cf0b8u: goto label_3cf0b8;
        case 0x3cf0bcu: goto label_3cf0bc;
        case 0x3cf0c0u: goto label_3cf0c0;
        case 0x3cf0c4u: goto label_3cf0c4;
        case 0x3cf0c8u: goto label_3cf0c8;
        case 0x3cf0ccu: goto label_3cf0cc;
        case 0x3cf0d0u: goto label_3cf0d0;
        case 0x3cf0d4u: goto label_3cf0d4;
        case 0x3cf0d8u: goto label_3cf0d8;
        case 0x3cf0dcu: goto label_3cf0dc;
        case 0x3cf0e0u: goto label_3cf0e0;
        case 0x3cf0e4u: goto label_3cf0e4;
        case 0x3cf0e8u: goto label_3cf0e8;
        case 0x3cf0ecu: goto label_3cf0ec;
        case 0x3cf0f0u: goto label_3cf0f0;
        case 0x3cf0f4u: goto label_3cf0f4;
        case 0x3cf0f8u: goto label_3cf0f8;
        case 0x3cf0fcu: goto label_3cf0fc;
        case 0x3cf100u: goto label_3cf100;
        case 0x3cf104u: goto label_3cf104;
        case 0x3cf108u: goto label_3cf108;
        case 0x3cf10cu: goto label_3cf10c;
        case 0x3cf110u: goto label_3cf110;
        case 0x3cf114u: goto label_3cf114;
        case 0x3cf118u: goto label_3cf118;
        case 0x3cf11cu: goto label_3cf11c;
        default: break;
    }

    ctx->pc = 0x3cf0b8u;

label_3cf0b8:
    // 0x3cf0b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3cf0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3cf0bc:
    // 0x3cf0bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3cf0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3cf0c0:
    // 0x3cf0c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3cf0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3cf0c4:
    // 0x3cf0c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cf0c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cf0c8:
    // 0x3cf0c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf0c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cf0cc:
    // 0x3cf0cc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3cf0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3cf0d0:
    // 0x3cf0d0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3cf0d4:
    if (ctx->pc == 0x3CF0D4u) {
        ctx->pc = 0x3CF0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF0D0u;
        // 0x3cf0d4: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF0D8u;
        goto label_3cf0d8;
    }
    ctx->pc = 0x3CF0D0u;
    {
        const bool branch_taken_0x3cf0d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF0D0u;
        // 0x3cf0d4: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf0d0) {
            ctx->pc = 0x3CF0F8u;
            goto label_3cf0f8;
        }
    }
    ctx->pc = 0x3CF0D8u;
label_3cf0d8:
    // 0x3cf0d8: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cf0d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cf0dc:
    // 0x3cf0dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cf0dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cf0e0:
    // 0x3cf0e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3cf0e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cf0e4:
    // 0x3cf0e4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cf0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cf0e8:
    // 0x3cf0e8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cf0e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cf0ec:
    // 0x3cf0ec: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cf0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cf0f0:
    // 0x3cf0f0: 0x60f809  jalr        $v1
label_3cf0f4:
    if (ctx->pc == 0x3CF0F4u) {
        ctx->pc = 0x3CF0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF0F0u;
        // 0x3cf0f4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF0F8u;
        goto label_3cf0f8;
    }
    ctx->pc = 0x3CF0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CF0F8u);
        ctx->pc = 0x3CF0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF0F0u;
        // 0x3cf0f4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF0F0u, 0x3CF0F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CF0F8u;
label_3cf0f8:
    // 0x3cf0f8: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3cf0fc:
    if (ctx->pc == 0x3CF0FCu) {
        ctx->pc = 0x3CF0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF0F8u;
        // 0x3cf0fc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF100u;
        goto label_3cf100;
    }
    ctx->pc = 0x3CF0F8u;
    {
        const bool branch_taken_0x3cf0f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CF0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF0F8u;
        // 0x3cf0fc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf0f8) {
            ctx->pc = 0x3CF10Cu;
            goto label_3cf10c;
        }
    }
    ctx->pc = 0x3CF100u;
label_3cf100:
    // 0x3cf100: 0xc115d3c  jal         func_4574F0
label_3cf104:
    if (ctx->pc == 0x3CF104u) {
        ctx->pc = 0x3CF104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF100u;
        // 0x3cf104: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF108u;
        goto label_3cf108;
    }
    ctx->pc = 0x3CF100u;
    SET_GPR_U32(ctx, 31, 0x3CF108u);
    ctx->pc = 0x3CF104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF100u;
    // 0x3cf104: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CF100u, 0x3CF108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF108u;
label_3cf108:
    // 0x3cf108: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3cf108u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cf10c:
    // 0x3cf10c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3cf10cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cf110:
    // 0x3cf110: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3cf110u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cf114:
    // 0x3cf114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cf118:
    // 0x3cf118: 0x3e00008  jr          $ra
label_3cf11c:
    if (ctx->pc == 0x3CF11Cu) {
        ctx->pc = 0x3CF11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF118u;
        // 0x3cf11c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF120u;
        goto label_fallthrough_0x3cf118;
    }
    ctx->pc = 0x3CF118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF118u;
        // 0x3cf11c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cf118:
    ctx->pc = 0x3CF120u;
}
