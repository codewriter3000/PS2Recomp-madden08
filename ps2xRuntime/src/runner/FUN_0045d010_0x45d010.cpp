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

// Function: FUN_0045d010
// Address: 0x45d010 - 0x45d0d0
void FUN_0045d010_0x45d010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045d010_0x45d010");
#endif

    switch (ctx->pc) {
        case 0x45d038u: goto label_45d038;
        case 0x45d04cu: goto label_45d04c;
        case 0x45d05cu: goto label_45d05c;
        case 0x45d064u: goto label_45d064;
        case 0x45d074u: goto label_45d074;
        case 0x45d088u: goto label_45d088;
        case 0x45d0a4u: goto label_45d0a4;
        case 0x45d0b0u: goto label_45d0b0;
        default: break;
    }

    ctx->pc = 0x45d010u;

    // 0x45d010: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x45d010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x45d014: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x45d014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x45d018: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45d018u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45d01c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x45d01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x45d020: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x45d020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x45d024: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x45d024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x45d028: 0x26320010  addiu       $s2, $s1, 0x10
    ctx->pc = 0x45d028u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x45d02c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45d02cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45d030: 0xc115d6c  jal         func_4575B0
    ctx->pc = 0x45D030u;
    SET_GPR_U32(ctx, 31, 0x45D038u);
    ctx->pc = 0x45D034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D030u;
    // 0x45d034: 0x2633002c  addiu       $s3, $s1, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575B0u, 0x45D030u, 0x45D038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D038u;
label_45d038:
    // 0x45d038: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45d038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x45d03c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x45d03cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x45d040: 0x24425ee0  addiu       $v0, $v0, 0x5EE0
    ctx->pc = 0x45d040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24288));
    // 0x45d044: 0xc117188  jal         func_45C620
    ctx->pc = 0x45D044u;
    SET_GPR_U32(ctx, 31, 0x45D04Cu);
    ctx->pc = 0x45D048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D044u;
    // 0x45d048: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45D044u, 0x45D04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D04Cu;
label_45d04c:
    // 0x45d04c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x45d04cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45d050: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x45d050u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45d054: 0xc117aa0  jal         func_45EA80
    ctx->pc = 0x45D054u;
    SET_GPR_U32(ctx, 31, 0x45D05Cu);
    ctx->pc = 0x45D058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D054u;
    // 0x45d058: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EA80u, 0x45D054u, 0x45D05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D05Cu;
label_45d05c:
    // 0x45d05c: 0xc117188  jal         func_45C620
    ctx->pc = 0x45D05Cu;
    SET_GPR_U32(ctx, 31, 0x45D064u);
    ctx->pc = 0x45D060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D05Cu;
    // 0x45d060: 0xae200028  sw          $zero, 0x28($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45D05Cu, 0x45D064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D064u;
label_45d064:
    // 0x45d064: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x45d064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45d068: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x45d068u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45d06c: 0xc117aa0  jal         func_45EA80
    ctx->pc = 0x45D06Cu;
    SET_GPR_U32(ctx, 31, 0x45D074u);
    ctx->pc = 0x45D070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D06Cu;
    // 0x45d070: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EA80u, 0x45D06Cu, 0x45D074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D074u;
label_45d074:
    // 0x45d074: 0x3c046262  lui         $a0, 0x6262
    ctx->pc = 0x45d074u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25186 << 16));
    // 0x45d078: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45d078u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45d07c: 0x34846e64  ori         $a0, $a0, 0x6E64
    ctx->pc = 0x45d07cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)28260);
    // 0x45d080: 0xc0f4968  jal         func_3D25A0
    ctx->pc = 0x45D080u;
    SET_GPR_U32(ctx, 31, 0x45D088u);
    ctx->pc = 0x45D084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D080u;
    // 0x45d084: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D25A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D25A0u, 0x45D080u, 0x45D088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D088u;
label_45d088:
    // 0x45d088: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x45d088u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x45d08c: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x45d08cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x45d090: 0x2610f8d0  addiu       $s0, $s0, -0x730
    ctx->pc = 0x45d090u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965456));
    // 0x45d094: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x45d094u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    // 0x45d098: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x45d098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45d09c: 0xc117b46  jal         func_45ED18
    ctx->pc = 0x45D09Cu;
    SET_GPR_U32(ctx, 31, 0x45D0A4u);
    ctx->pc = 0x45D0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D09Cu;
    // 0x45d0a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ED18u, 0x45D09Cu, 0x45D0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D0A4u;
label_45d0a4:
    // 0x45d0a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x45d0a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45d0a8: 0xc117b46  jal         func_45ED18
    ctx->pc = 0x45D0A8u;
    SET_GPR_U32(ctx, 31, 0x45D0B0u);
    ctx->pc = 0x45D0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D0A8u;
    // 0x45d0ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ED18u, 0x45D0A8u, 0x45D0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D0B0u;
label_45d0b0:
    // 0x45d0b0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x45d0b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45d0b4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x45d0b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x45d0b8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x45d0b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x45d0bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x45d0bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x45d0c0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x45d0c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45d0c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45d0c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45d0c8: 0x3e00008  jr          $ra
    ctx->pc = 0x45D0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45D0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D0C8u;
        // 0x45d0cc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D0C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45D0D0u;
}
