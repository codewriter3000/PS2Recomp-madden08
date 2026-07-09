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

// Function: sub_0047B078
// Address: 0x47b078 - 0x47b130
void sub_0047B078_0x47b078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047B078_0x47b078");
#endif

    switch (ctx->pc) {
        case 0x47b098u: goto label_47b098;
        case 0x47b0b4u: goto label_47b0b4;
        case 0x47b0c0u: goto label_47b0c0;
        case 0x47b0d8u: goto label_47b0d8;
        case 0x47b0f0u: goto label_47b0f0;
        case 0x47b108u: goto label_47b108;
        case 0x47b118u: goto label_47b118;
        default: break;
    }

    ctx->pc = 0x47b078u;

    // 0x47b078: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x47b078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x47b07c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x47b07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x47b080: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x47b080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x47b084: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x47b084u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b088: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x47b088u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b08c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47b08cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47b090: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x47B090u;
    SET_GPR_U32(ctx, 31, 0x47B098u);
    ctx->pc = 0x47B094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B090u;
    // 0x47b094: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x47B090u, 0x47B098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B098u;
label_47b098:
    // 0x47b098: 0x8e0205f0  lw          $v0, 0x5F0($s0)
    ctx->pc = 0x47b098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1520)));
    // 0x47b09c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x47b09cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47b0a0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x47b0a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x47b0a4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x47B0A4u;
    {
        const bool branch_taken_0x47b0a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x47B0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B0A4u;
        // 0x47b0a8: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b0a4) {
            ctx->pc = 0x47B0B8u;
            goto label_47b0b8;
        }
    }
    ctx->pc = 0x47B0ACu;
    // 0x47b0ac: 0xc11e73e  jal         func_479CF8
    ctx->pc = 0x47B0ACu;
    SET_GPR_U32(ctx, 31, 0x47B0B4u);
    ctx->pc = 0x479CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479CF8u, 0x47B0ACu, 0x47B0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B0B4u;
label_47b0b4:
    // 0x47b0b4: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x47b0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_47b0b8:
    // 0x47b0b8: 0xc11ebd8  jal         func_47AF60
    ctx->pc = 0x47B0B8u;
    SET_GPR_U32(ctx, 31, 0x47B0C0u);
    ctx->pc = 0x47B0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B0B8u;
    // 0x47b0bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47AF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47AF60u, 0x47B0B8u, 0x47B0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B0C0u;
label_47b0c0:
    // 0x47b0c0: 0x8e0505f0  lw          $a1, 0x5F0($s0)
    ctx->pc = 0x47b0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1520)));
    // 0x47b0c4: 0x30a20002  andi        $v0, $a1, 0x2
    ctx->pc = 0x47b0c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x47b0c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47B0C8u;
    {
        const bool branch_taken_0x47b0c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B0C8u;
        // 0x47b0cc: 0x30a20004  andi        $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b0c8) {
            ctx->pc = 0x47B0E0u;
            goto label_47b0e0;
        }
    }
    ctx->pc = 0x47B0D0u;
    // 0x47b0d0: 0xc1c35d0  jal         func_70D740
    ctx->pc = 0x47B0D0u;
    SET_GPR_U32(ctx, 31, 0x47B0D8u);
    ctx->pc = 0x47B0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B0D0u;
    // 0x47b0d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70D740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70D740u, 0x47B0D0u, 0x47B0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B0D8u;
label_47b0d8:
    // 0x47b0d8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x47B0D8u;
    {
        const bool branch_taken_0x47b0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B0D8u;
        // 0x47b0dc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b0d8) {
            ctx->pc = 0x47B11Cu;
            goto label_47b11c;
        }
    }
    ctx->pc = 0x47B0E0u;
label_47b0e0:
    // 0x47b0e0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47B0E0u;
    {
        const bool branch_taken_0x47b0e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B0E0u;
        // 0x47b0e4: 0x30a20008  andi        $v0, $a1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b0e0) {
            ctx->pc = 0x47B0F8u;
            goto label_47b0f8;
        }
    }
    ctx->pc = 0x47B0E8u;
    // 0x47b0e8: 0xc1c35d0  jal         func_70D740
    ctx->pc = 0x47B0E8u;
    SET_GPR_U32(ctx, 31, 0x47B0F0u);
    ctx->pc = 0x47B0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B0E8u;
    // 0x47b0ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70D740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70D740u, 0x47B0E8u, 0x47B0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B0F0u;
label_47b0f0:
    // 0x47b0f0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x47B0F0u;
    {
        const bool branch_taken_0x47b0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B0F0u;
        // 0x47b0f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b0f0) {
            ctx->pc = 0x47B11Cu;
            goto label_47b11c;
        }
    }
    ctx->pc = 0x47B0F8u;
label_47b0f8:
    // 0x47b0f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47B0F8u;
    {
        const bool branch_taken_0x47b0f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47b0f8) {
            ctx->pc = 0x47B110u;
            goto label_47b110;
        }
    }
    ctx->pc = 0x47B100u;
    // 0x47b100: 0xc1c35d0  jal         func_70D740
    ctx->pc = 0x47B100u;
    SET_GPR_U32(ctx, 31, 0x47B108u);
    ctx->pc = 0x47B104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B100u;
    // 0x47b104: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70D740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70D740u, 0x47B100u, 0x47B108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B108u;
label_47b108:
    // 0x47b108: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x47B108u;
    {
        const bool branch_taken_0x47b108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B108u;
        // 0x47b10c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b108) {
            ctx->pc = 0x47B11Cu;
            goto label_47b11c;
        }
    }
    ctx->pc = 0x47B110u;
label_47b110:
    // 0x47b110: 0xc1c35d0  jal         func_70D740
    ctx->pc = 0x47B110u;
    SET_GPR_U32(ctx, 31, 0x47B118u);
    ctx->pc = 0x47B114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B110u;
    // 0x47b114: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70D740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70D740u, 0x47B110u, 0x47B118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B118u;
label_47b118:
    // 0x47b118: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x47b118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_47b11c:
    // 0x47b11c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x47b11cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47b120: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47b120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47b124: 0x3e00008  jr          $ra
    ctx->pc = 0x47B124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47B128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B124u;
        // 0x47b128: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47B124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47B12Cu;
    // 0x47b12c: 0x0  nop
    ctx->pc = 0x47b12cu;
    // NOP
}
