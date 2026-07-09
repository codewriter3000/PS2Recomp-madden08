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

// Function: sub_005631F8
// Address: 0x5631f8 - 0x563270
void sub_005631F8_0x5631f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005631F8_0x5631f8");
#endif

    switch (ctx->pc) {
        case 0x56321cu: goto label_56321c;
        case 0x56322cu: goto label_56322c;
        case 0x56323cu: goto label_56323c;
        default: break;
    }

    ctx->pc = 0x5631f8u;

    // 0x5631f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5631f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5631fc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5631fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563200: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x563200u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x563204: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x563204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x563208: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x563208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56320c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x56320Cu;
    {
        const bool branch_taken_0x56320c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x563210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56320Cu;
        // 0x563210: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56320c) {
            ctx->pc = 0x563244u;
            goto label_563244;
        }
    }
    ctx->pc = 0x563214u;
    // 0x563214: 0xc1f6f92  jal         func_7DBE48
    ctx->pc = 0x563214u;
    SET_GPR_U32(ctx, 31, 0x56321Cu);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x563214u, 0x56321Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56321Cu;
label_56321c:
    // 0x56321c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x56321Cu;
    {
        const bool branch_taken_0x56321c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x563220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56321Cu;
        // 0x563220: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56321c) {
            ctx->pc = 0x56324Cu;
            goto label_56324c;
        }
    }
    ctx->pc = 0x563224u;
    // 0x563224: 0xc1c8b02  jal         func_722C08
    ctx->pc = 0x563224u;
    SET_GPR_U32(ctx, 31, 0x56322Cu);
    ctx->pc = 0x722C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C08u, 0x563224u, 0x56322Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56322Cu;
label_56322c:
    // 0x56322c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x56322Cu;
    {
        const bool branch_taken_0x56322c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x563230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56322Cu;
        // 0x563230: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56322c) {
            ctx->pc = 0x56324Cu;
            goto label_56324c;
        }
    }
    ctx->pc = 0x563234u;
    // 0x563234: 0xc1c5800  jal         func_716000
    ctx->pc = 0x563234u;
    SET_GPR_U32(ctx, 31, 0x56323Cu);
    ctx->pc = 0x563238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563234u;
    // 0x563238: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x563234u, 0x56323Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56323Cu;
label_56323c:
    // 0x56323c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x56323Cu;
    {
        const bool branch_taken_0x56323c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x563240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56323Cu;
        // 0x563240: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56323c) {
            ctx->pc = 0x56325Cu;
            goto label_56325c;
        }
    }
    ctx->pc = 0x563244u;
label_563244:
    // 0x563244: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x563244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x563248: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x563248u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
label_56324c:
    // 0x56324c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x56324cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x563250: 0x2c4203e8  sltiu       $v0, $v0, 0x3E8
    ctx->pc = 0x563250u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1000) ? 1 : 0);
    // 0x563254: 0x38500001  xori        $s0, $v0, 0x1
    ctx->pc = 0x563254u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x563258: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x563258u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_56325c:
    // 0x56325c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56325cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x563260: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x563260u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x563264: 0x3e00008  jr          $ra
    ctx->pc = 0x563264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x563268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563264u;
        // 0x563268: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x563264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56326Cu;
    // 0x56326c: 0x0  nop
    ctx->pc = 0x56326cu;
    // NOP
}
