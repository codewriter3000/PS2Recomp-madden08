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

// Function: FUN_007a20f8
// Address: 0x7a20f8 - 0x7a21a0
void FUN_007a20f8_0x7a20f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a20f8_0x7a20f8");
#endif

    switch (ctx->pc) {
        case 0x7a213cu: goto label_7a213c;
        case 0x7a215cu: goto label_7a215c;
        case 0x7a2164u: goto label_7a2164;
        case 0x7a2170u: goto label_7a2170;
        case 0x7a2180u: goto label_7a2180;
        default: break;
    }

    ctx->pc = 0x7a20f8u;

    // 0x7a20f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7a20f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7a20fc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7a20fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7a2100: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7a2100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7a2104: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7a2104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7a2108: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7a2108u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a210c: 0x8c62c57c  lw          $v0, -0x3A84($v1)
    ctx->pc = 0x7a210cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88C57Cu));
    // 0x7a2110: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x7a2110u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2114: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7a2114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7a2118: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7a2118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7a211c: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7A211Cu;
    {
        const bool branch_taken_0x7a211c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A2120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A211Cu;
        // 0x7a2120: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a211c) {
            ctx->pc = 0x7A2180u;
            goto label_7a2180;
        }
    }
    ctx->pc = 0x7A2124u;
    // 0x7a2124: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7a2124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a2128: 0x2e430008  sltiu       $v1, $s2, 0x8
    ctx->pc = 0x7a2128u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x7a212c: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x7A212Cu;
    {
        const bool branch_taken_0x7a212c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A212Cu;
        // 0x7a2130: 0xae62c57c  sw          $v0, -0x3A84($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4294952316), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a212c) {
            ctx->pc = 0x7A2180u;
            goto label_7a2180;
        }
    }
    ctx->pc = 0x7A2134u;
    // 0x7a2134: 0xc1e85d4  jal         func_7A1750
    ctx->pc = 0x7A2134u;
    SET_GPR_U32(ctx, 31, 0x7A213Cu);
    ctx->pc = 0x7A1750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1750u, 0x7A2134u, 0x7A213Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A213Cu;
label_7a213c:
    // 0x7a213c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7A213Cu;
    {
        const bool branch_taken_0x7a213c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A213Cu;
        // 0x7a2140: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a213c) {
            ctx->pc = 0x7A2180u;
            goto label_7a2180;
        }
    }
    ctx->pc = 0x7A2144u;
    // 0x7a2144: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x7a2144u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x7a2148: 0x24420ae8  addiu       $v0, $v0, 0xAE8
    ctx->pc = 0x7a2148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2792));
    // 0x7a214c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7a214cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2150: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7a2150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7a2154: 0xc1e8fd8  jal         func_7A3F60
    ctx->pc = 0x7A2154u;
    SET_GPR_U32(ctx, 31, 0x7A215Cu);
    ctx->pc = 0x7A2158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A2154u;
    // 0x7a2158: 0x8c510020  lw          $s1, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A3F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A3F60u, 0x7A2154u, 0x7A215Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A215Cu;
label_7a215c:
    // 0x7a215c: 0xc1e9232  jal         func_7A48C8
    ctx->pc = 0x7A215Cu;
    SET_GPR_U32(ctx, 31, 0x7A2164u);
    ctx->pc = 0x7A2160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A215Cu;
    // 0x7a2160: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A48C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A48C8u, 0x7A215Cu, 0x7A2164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2164u;
label_7a2164:
    // 0x7a2164: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7a2164u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2168: 0xc1e87c4  jal         func_7A1F10
    ctx->pc = 0x7A2168u;
    SET_GPR_U32(ctx, 31, 0x7A2170u);
    ctx->pc = 0x7A216Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A2168u;
    // 0x7a216c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1F10u, 0x7A2168u, 0x7A2170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2170u;
label_7a2170:
    // 0x7a2170: 0x52000004  beql        $s0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A2170u;
    {
        const bool branch_taken_0x7a2170 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a2170) {
            ctx->pc = 0x7A2174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A2170u;
            // 0x7a2174: 0xae60c57c  sw          $zero, -0x3A84($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4294952316), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A2184u;
            goto label_7a2184;
        }
    }
    ctx->pc = 0x7A2178u;
    // 0x7a2178: 0xc1e9098  jal         func_7A4260
    ctx->pc = 0x7A2178u;
    SET_GPR_U32(ctx, 31, 0x7A2180u);
    ctx->pc = 0x7A217Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A2178u;
    // 0x7a217c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A4260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A4260u, 0x7A2178u, 0x7A2180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2180u;
label_7a2180:
    // 0x7a2180: 0xae60c57c  sw          $zero, -0x3A84($s3)
    ctx->pc = 0x7a2180u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294952316), GPR_U32(ctx, 0));
label_7a2184:
    // 0x7a2184: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7a2184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a2188: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7a2188u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a218c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7a218cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a2190: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7a2190u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a2194: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a2194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a2198: 0x3e00008  jr          $ra
    ctx->pc = 0x7A2198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2198u;
        // 0x7a219c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A2198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A21A0u;
}
