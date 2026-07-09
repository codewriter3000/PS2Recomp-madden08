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

// Function: sub_00723040
// Address: 0x723040 - 0x7230a0
void sub_00723040_0x723040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00723040_0x723040");
#endif

    switch (ctx->pc) {
        case 0x723064u: goto label_723064;
        case 0x72306cu: goto label_72306c;
        case 0x72307cu: goto label_72307c;
        default: break;
    }

    ctx->pc = 0x723040u;

    // 0x723040: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x723040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x723044: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x723044u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x723048: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x723048u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x72304c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x72304cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x723050: 0xa3a00012  sb          $zero, 0x12($sp)
    ctx->pc = 0x723050u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x723054: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x723054u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x723058: 0x24a58068  addiu       $a1, $a1, -0x7F98
    ctx->pc = 0x723058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934632));
    // 0x72305c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x72305Cu;
    SET_GPR_U32(ctx, 31, 0x723064u);
    ctx->pc = 0x723060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72305Cu;
    // 0x723060: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x72305Cu, 0x723064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723064u;
label_723064:
    // 0x723064: 0xc1c3b20  jal         func_70EC80
    ctx->pc = 0x723064u;
    SET_GPR_U32(ctx, 31, 0x72306Cu);
    ctx->pc = 0x723068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723064u;
    // 0x723068: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70EC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70EC80u, 0x723064u, 0x72306Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72306Cu;
label_72306c:
    // 0x72306c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x72306cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x723070: 0x8c842ca0  lw          $a0, 0x2CA0($a0)
    ctx->pc = 0x723070u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912CA0u));
    // 0x723074: 0xc1c654a  jal         func_719528
    ctx->pc = 0x723074u;
    SET_GPR_U32(ctx, 31, 0x72307Cu);
    ctx->pc = 0x723078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723074u;
    // 0x723078: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x723074u, 0x72307Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72307Cu;
label_72307c:
    // 0x72307c: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x72307cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x723080: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x723080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x723084: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x723084u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x723088: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x723088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72308c: 0x432026  xor         $a0, $v0, $v1
    ctx->pc = 0x72308cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x723090: 0xa4100a  movz        $v0, $a1, $a0
    ctx->pc = 0x723090u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x723094: 0x3e00008  jr          $ra
    ctx->pc = 0x723094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x723098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723094u;
        // 0x723098: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x723094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72309Cu;
    // 0x72309c: 0x0  nop
    ctx->pc = 0x72309cu;
    // NOP
}
