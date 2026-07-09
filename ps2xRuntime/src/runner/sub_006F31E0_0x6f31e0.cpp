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

// Function: sub_006F31E0
// Address: 0x6f31e0 - 0x6f3258
void sub_006F31E0_0x6f31e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F31E0_0x6f31e0");
#endif

    switch (ctx->pc) {
        case 0x6f323cu: goto label_6f323c;
        default: break;
    }

    ctx->pc = 0x6f31e0u;

    // 0x6f31e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6f31e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6f31e4: 0x340698a0  ori         $a2, $zero, 0x98A0
    ctx->pc = 0x6f31e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x6f31e8: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x6f31e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x6f31ec: 0x34c684a0  ori         $a2, $a2, 0x84A0
    ctx->pc = 0x6f31ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)33952);
    // 0x6f31f0: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x6f31f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x6f31f4: 0x34c6a8a6  ori         $a2, $a2, 0xA8A6
    ctx->pc = 0x6f31f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)43174);
    // 0x6f31f8: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x6f31f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x6f31fc: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6f31fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6f3200: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x6f3200u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f3204: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x6f3204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x6f3208: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6f3208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6f320c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6f320cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6f3210: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6f3210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x6f3214: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6f3214u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6f3218: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x6f3218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x6f321c: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6f321cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6f3220: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x6f3220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x6f3224: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6f3224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3228: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6f3228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6f322c: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x6f322cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6f3230: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6f3230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6f3234: 0xc1fe88e  jal         func_7FA238
    ctx->pc = 0x6F3234u;
    SET_GPR_U32(ctx, 31, 0x6F323Cu);
    ctx->pc = 0x6F3238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3234u;
    // 0x6f3238: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA238u, 0x6F3234u, 0x6F323Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F323Cu;
label_6f323c:
    // 0x6f323c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6F323Cu;
    {
        const bool branch_taken_0x6f323c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f323c) {
            ctx->pc = 0x6F3240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F323Cu;
            // 0x6f3240: 0xa7a00030  sh          $zero, 0x30($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F3244u;
            goto label_6f3244;
        }
    }
    ctx->pc = 0x6F3244u;
label_6f3244:
    // 0x6f3244: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x6f3244u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f3248: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6f3248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f324c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F324Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F3250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F324Cu;
        // 0x6f3250: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F324Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F3254u;
    // 0x6f3254: 0x0  nop
    ctx->pc = 0x6f3254u;
    // NOP
}
