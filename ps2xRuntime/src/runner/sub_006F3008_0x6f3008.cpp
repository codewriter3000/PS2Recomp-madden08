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

// Function: sub_006F3008
// Address: 0x6f3008 - 0x6f3080
void sub_006F3008_0x6f3008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F3008_0x6f3008");
#endif

    switch (ctx->pc) {
        case 0x6f3064u: goto label_6f3064;
        default: break;
    }

    ctx->pc = 0x6f3008u;

    // 0x6f3008: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6f3008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6f300c: 0x3406a8a6  ori         $a2, $zero, 0xA8A6
    ctx->pc = 0x6f300cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43174);
    // 0x6f3010: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x6f3010u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x6f3014: 0x34c684a0  ori         $a2, $a2, 0x84A0
    ctx->pc = 0x6f3014u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)33952);
    // 0x6f3018: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x6f3018u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x6f301c: 0x34c69a8c  ori         $a2, $a2, 0x9A8C
    ctx->pc = 0x6f301cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39564);
    // 0x6f3020: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x6f3020u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x6f3024: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6f3024u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6f3028: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x6f3028u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f302c: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x6f302cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x6f3030: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6f3030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6f3034: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6f3034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6f3038: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6f3038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x6f303c: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x6f303cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x6f3040: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x6f3040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x6f3044: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6f3044u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6f3048: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x6f3048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x6f304c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6f304cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3050: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6f3050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6f3054: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x6f3054u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6f3058: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6f3058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6f305c: 0xc1fe88e  jal         func_7FA238
    ctx->pc = 0x6F305Cu;
    SET_GPR_U32(ctx, 31, 0x6F3064u);
    ctx->pc = 0x6F3060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F305Cu;
    // 0x6f3060: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA238u, 0x6F305Cu, 0x6F3064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3064u;
label_6f3064:
    // 0x6f3064: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6F3064u;
    {
        const bool branch_taken_0x6f3064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f3064) {
            ctx->pc = 0x6F3068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F3064u;
            // 0x6f3068: 0xa7a00030  sh          $zero, 0x30($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F306Cu;
            goto label_6f306c;
        }
    }
    ctx->pc = 0x6F306Cu;
label_6f306c:
    // 0x6f306c: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x6f306cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f3070: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6f3070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f3074: 0x3e00008  jr          $ra
    ctx->pc = 0x6F3074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F3078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3074u;
        // 0x6f3078: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F3074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F307Cu;
    // 0x6f307c: 0x0  nop
    ctx->pc = 0x6f307cu;
    // NOP
}
