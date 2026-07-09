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

// Function: FUN_003276b0
// Address: 0x3276b0 - 0x32770c
void FUN_003276b0_0x3276b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003276b0_0x3276b0");
#endif

    switch (ctx->pc) {
        case 0x3276b0u: goto label_3276b0;
        case 0x3276b4u: goto label_3276b4;
        case 0x3276b8u: goto label_3276b8;
        case 0x3276bcu: goto label_3276bc;
        case 0x3276c0u: goto label_3276c0;
        case 0x3276c4u: goto label_3276c4;
        case 0x3276c8u: goto label_3276c8;
        case 0x3276ccu: goto label_3276cc;
        case 0x3276d0u: goto label_3276d0;
        case 0x3276d4u: goto label_3276d4;
        case 0x3276d8u: goto label_3276d8;
        case 0x3276dcu: goto label_3276dc;
        case 0x3276e0u: goto label_3276e0;
        case 0x3276e4u: goto label_3276e4;
        case 0x3276e8u: goto label_3276e8;
        case 0x3276ecu: goto label_3276ec;
        case 0x3276f0u: goto label_3276f0;
        case 0x3276f4u: goto label_3276f4;
        case 0x3276f8u: goto label_3276f8;
        case 0x3276fcu: goto label_3276fc;
        case 0x327700u: goto label_327700;
        case 0x327704u: goto label_327704;
        case 0x327708u: goto label_327708;
        default: break;
    }

    ctx->pc = 0x3276b0u;

label_3276b0:
    // 0x3276b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3276b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3276b4:
    // 0x3276b4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3276b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3276b8:
    // 0x3276b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3276b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3276bc:
    // 0x3276bc: 0x24426af0  addiu       $v0, $v0, 0x6AF0
    ctx->pc = 0x3276bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27376));
label_3276c0:
    // 0x3276c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3276c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3276c4:
    // 0x3276c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3276c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3276c8:
    // 0x3276c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3276c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3276cc:
    // 0x3276cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3276ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3276d0:
    // 0x3276d0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3276d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3276d4:
    // 0x3276d4: 0xc0ca372  jal         func_328DC8
label_3276d8:
    if (ctx->pc == 0x3276D8u) {
        ctx->pc = 0x3276D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3276D4u;
        // 0x3276d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3276DCu;
        goto label_3276dc;
    }
    ctx->pc = 0x3276D4u;
    SET_GPR_U32(ctx, 31, 0x3276DCu);
    ctx->pc = 0x3276D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3276D4u;
    // 0x3276d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x3276D4u, 0x3276DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3276DCu;
label_3276dc:
    // 0x3276dc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3276dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3276e0:
    // 0x3276e0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_3276e4:
    if (ctx->pc == 0x3276E4u) {
        ctx->pc = 0x3276E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3276E0u;
        // 0x3276e4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3276E8u;
        goto label_3276e8;
    }
    ctx->pc = 0x3276E0u;
    {
        const bool branch_taken_0x3276e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3276E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3276E0u;
        // 0x3276e4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3276e0) {
            ctx->pc = 0x3276F8u;
            goto label_3276f8;
        }
    }
    ctx->pc = 0x3276E8u;
label_3276e8:
    // 0x3276e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3276e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3276ec:
    // 0x3276ec: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x3276ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_3276f0:
    // 0x3276f0: 0x60f809  jalr        $v1
label_3276f4:
    if (ctx->pc == 0x3276F4u) {
        ctx->pc = 0x3276F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3276F0u;
        // 0x3276f4: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3276F8u;
        goto label_3276f8;
    }
    ctx->pc = 0x3276F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3276F8u);
        ctx->pc = 0x3276F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3276F0u;
        // 0x3276f4: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3276F0u, 0x3276F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3276F8u;
label_3276f8:
    // 0x3276f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3276f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3276fc:
    // 0x3276fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3276fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_327700:
    // 0x327700: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_327704:
    // 0x327704: 0x3e00008  jr          $ra
label_327708:
    if (ctx->pc == 0x327708u) {
        ctx->pc = 0x327708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327704u;
        // 0x327708: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32770Cu;
        goto label_fallthrough_0x327704;
    }
    ctx->pc = 0x327704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327704u;
        // 0x327708: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x327704:
    ctx->pc = 0x32770Cu;
}
