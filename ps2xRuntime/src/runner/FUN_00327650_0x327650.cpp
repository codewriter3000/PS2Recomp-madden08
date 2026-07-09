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

// Function: FUN_00327650
// Address: 0x327650 - 0x3276ac
void FUN_00327650_0x327650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00327650_0x327650");
#endif

    switch (ctx->pc) {
        case 0x327650u: goto label_327650;
        case 0x327654u: goto label_327654;
        case 0x327658u: goto label_327658;
        case 0x32765cu: goto label_32765c;
        case 0x327660u: goto label_327660;
        case 0x327664u: goto label_327664;
        case 0x327668u: goto label_327668;
        case 0x32766cu: goto label_32766c;
        case 0x327670u: goto label_327670;
        case 0x327674u: goto label_327674;
        case 0x327678u: goto label_327678;
        case 0x32767cu: goto label_32767c;
        case 0x327680u: goto label_327680;
        case 0x327684u: goto label_327684;
        case 0x327688u: goto label_327688;
        case 0x32768cu: goto label_32768c;
        case 0x327690u: goto label_327690;
        case 0x327694u: goto label_327694;
        case 0x327698u: goto label_327698;
        case 0x32769cu: goto label_32769c;
        case 0x3276a0u: goto label_3276a0;
        case 0x3276a4u: goto label_3276a4;
        case 0x3276a8u: goto label_3276a8;
        default: break;
    }

    ctx->pc = 0x327650u;

label_327650:
    // 0x327650: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x327650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_327654:
    // 0x327654: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x327654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_327658:
    // 0x327658: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x327658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_32765c:
    // 0x32765c: 0x24426b78  addiu       $v0, $v0, 0x6B78
    ctx->pc = 0x32765cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27512));
label_327660:
    // 0x327660: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x327660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_327664:
    // 0x327664: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x327664u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_327668:
    // 0x327668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32766c:
    // 0x32766c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32766cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_327670:
    // 0x327670: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x327670u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_327674:
    // 0x327674: 0xc0ca372  jal         func_328DC8
label_327678:
    if (ctx->pc == 0x327678u) {
        ctx->pc = 0x327678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327674u;
        // 0x327678: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32767Cu;
        goto label_32767c;
    }
    ctx->pc = 0x327674u;
    SET_GPR_U32(ctx, 31, 0x32767Cu);
    ctx->pc = 0x327678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327674u;
    // 0x327678: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x327674u, 0x32767Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32767Cu;
label_32767c:
    // 0x32767c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x32767cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_327680:
    // 0x327680: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_327684:
    if (ctx->pc == 0x327684u) {
        ctx->pc = 0x327684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327680u;
        // 0x327684: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327688u;
        goto label_327688;
    }
    ctx->pc = 0x327680u;
    {
        const bool branch_taken_0x327680 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x327684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327680u;
        // 0x327684: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327680) {
            ctx->pc = 0x327698u;
            goto label_327698;
        }
    }
    ctx->pc = 0x327688u;
label_327688:
    // 0x327688: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x327688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32768c:
    // 0x32768c: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x32768cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_327690:
    // 0x327690: 0x60f809  jalr        $v1
label_327694:
    if (ctx->pc == 0x327694u) {
        ctx->pc = 0x327694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327690u;
        // 0x327694: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327698u;
        goto label_327698;
    }
    ctx->pc = 0x327690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x327698u);
        ctx->pc = 0x327694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327690u;
        // 0x327694: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327690u, 0x327698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x327698u;
label_327698:
    // 0x327698: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x327698u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32769c:
    // 0x32769c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32769cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3276a0:
    // 0x3276a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3276a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3276a4:
    // 0x3276a4: 0x3e00008  jr          $ra
label_3276a8:
    if (ctx->pc == 0x3276A8u) {
        ctx->pc = 0x3276A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3276A4u;
        // 0x3276a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3276ACu;
        goto label_fallthrough_0x3276a4;
    }
    ctx->pc = 0x3276A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3276A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3276A4u;
        // 0x3276a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3276A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3276a4:
    ctx->pc = 0x3276ACu;
}
