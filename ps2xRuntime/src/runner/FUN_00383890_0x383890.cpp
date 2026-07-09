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

// Function: FUN_00383890
// Address: 0x383890 - 0x3838e8
void FUN_00383890_0x383890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00383890_0x383890");
#endif

    switch (ctx->pc) {
        case 0x383890u: goto label_383890;
        case 0x383894u: goto label_383894;
        case 0x383898u: goto label_383898;
        case 0x38389cu: goto label_38389c;
        case 0x3838a0u: goto label_3838a0;
        case 0x3838a4u: goto label_3838a4;
        case 0x3838a8u: goto label_3838a8;
        case 0x3838acu: goto label_3838ac;
        case 0x3838b0u: goto label_3838b0;
        case 0x3838b4u: goto label_3838b4;
        case 0x3838b8u: goto label_3838b8;
        case 0x3838bcu: goto label_3838bc;
        case 0x3838c0u: goto label_3838c0;
        case 0x3838c4u: goto label_3838c4;
        case 0x3838c8u: goto label_3838c8;
        case 0x3838ccu: goto label_3838cc;
        case 0x3838d0u: goto label_3838d0;
        case 0x3838d4u: goto label_3838d4;
        case 0x3838d8u: goto label_3838d8;
        case 0x3838dcu: goto label_3838dc;
        case 0x3838e0u: goto label_3838e0;
        case 0x3838e4u: goto label_3838e4;
        default: break;
    }

    ctx->pc = 0x383890u;

label_383890:
    // 0x383890: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x383890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_383894:
    // 0x383894: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x383894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_383898:
    // 0x383898: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x383898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38389c:
    // 0x38389c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38389cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3838a0:
    // 0x3838a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3838a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3838a4:
    // 0x3838a4: 0x26060018  addiu       $a2, $s0, 0x18
    ctx->pc = 0x3838a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_3838a8:
    // 0x3838a8: 0x8e07001c  lw          $a3, 0x1C($s0)
    ctx->pc = 0x3838a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3838ac:
    // 0x3838ac: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x3838acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3838b0:
    // 0x3838b0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3838b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3838b4:
    // 0x3838b4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3838b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3838b8:
    // 0x3838b8: 0x40f809  jalr        $v0
label_3838bc:
    if (ctx->pc == 0x3838BCu) {
        ctx->pc = 0x3838BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3838B8u;
        // 0x3838bc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3838C0u;
        goto label_3838c0;
    }
    ctx->pc = 0x3838B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3838C0u);
        ctx->pc = 0x3838BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3838B8u;
        // 0x3838bc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3838B8u, 0x3838C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3838C0u;
label_3838c0:
    // 0x3838c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3838c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3838c4:
    // 0x3838c4: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3838c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3838c8:
    // 0x3838c8: 0xc115d5a  jal         func_457568
label_3838cc:
    if (ctx->pc == 0x3838CCu) {
        ctx->pc = 0x3838CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3838C8u;
        // 0x3838cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3838D0u;
        goto label_3838d0;
    }
    ctx->pc = 0x3838C8u;
    SET_GPR_U32(ctx, 31, 0x3838D0u);
    ctx->pc = 0x3838CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3838C8u;
    // 0x3838cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3838C8u, 0x3838D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3838D0u;
label_3838d0:
    // 0x3838d0: 0xae110020  sw          $s1, 0x20($s0)
    ctx->pc = 0x3838d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
label_3838d4:
    // 0x3838d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3838d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3838d8:
    // 0x3838d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3838d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3838dc:
    // 0x3838dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3838dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3838e0:
    // 0x3838e0: 0x3e00008  jr          $ra
label_3838e4:
    if (ctx->pc == 0x3838E4u) {
        ctx->pc = 0x3838E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3838E0u;
        // 0x3838e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3838E8u;
        goto label_fallthrough_0x3838e0;
    }
    ctx->pc = 0x3838E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3838E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3838E0u;
        // 0x3838e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3838E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3838e0:
    ctx->pc = 0x3838E8u;
}
