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

// Function: FUN_0035b238
// Address: 0x35b238 - 0x35b28c
void FUN_0035b238_0x35b238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035b238_0x35b238");
#endif

    switch (ctx->pc) {
        case 0x35b264u: goto label_35b264;
        case 0x35b278u: goto label_35b278;
        default: break;
    }

    ctx->pc = 0x35b238u;

    // 0x35b238: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35b238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x35b23c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35b23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x35b240: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35b240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x35b244: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35b244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35b248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35b24c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x35b24cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b250: 0x3c05756e  lui         $a1, 0x756E
    ctx->pc = 0x35b250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30062 << 16));
    // 0x35b254: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x35b254u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b258: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x35b258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x35b25c: 0xc0fb458  jal         func_3ED160
    ctx->pc = 0x35B25Cu;
    SET_GPR_U32(ctx, 31, 0x35B264u);
    ctx->pc = 0x35B260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B25Cu;
    // 0x35b260: 0x34a5626c  ori         $a1, $a1, 0x626C (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25196);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED160u, 0x35B25Cu, 0x35B264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B264u;
label_35b264:
    // 0x35b264: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x35b264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x35b268: 0x3c056861  lui         $a1, 0x6861
    ctx->pc = 0x35b268u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26721 << 16));
    // 0x35b26c: 0x2e260001  sltiu       $a2, $s1, 0x1
    ctx->pc = 0x35b26cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x35b270: 0xc0fb458  jal         func_3ED160
    ctx->pc = 0x35B270u;
    SET_GPR_U32(ctx, 31, 0x35B278u);
    ctx->pc = 0x35B274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B270u;
    // 0x35b274: 0x34a56c74  ori         $a1, $a1, 0x6C74 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27764);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED160u, 0x35B270u, 0x35B278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B278u;
label_35b278:
    // 0x35b278: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35b278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35b27c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35b27cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35b280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35b280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35b284: 0x3e00008  jr          $ra
    ctx->pc = 0x35B284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35B288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B284u;
        // 0x35b288: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35B284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35B28Cu;
}
