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

// Function: FUN_00444680
// Address: 0x444680 - 0x4446f0
void FUN_00444680_0x444680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00444680_0x444680");
#endif

    switch (ctx->pc) {
        case 0x444680u: goto label_444680;
        case 0x444684u: goto label_444684;
        case 0x444688u: goto label_444688;
        case 0x44468cu: goto label_44468c;
        case 0x444690u: goto label_444690;
        case 0x444694u: goto label_444694;
        case 0x444698u: goto label_444698;
        case 0x44469cu: goto label_44469c;
        case 0x4446a0u: goto label_4446a0;
        case 0x4446a4u: goto label_4446a4;
        case 0x4446a8u: goto label_4446a8;
        case 0x4446acu: goto label_4446ac;
        case 0x4446b0u: goto label_4446b0;
        case 0x4446b4u: goto label_4446b4;
        case 0x4446b8u: goto label_4446b8;
        case 0x4446bcu: goto label_4446bc;
        case 0x4446c0u: goto label_4446c0;
        case 0x4446c4u: goto label_4446c4;
        case 0x4446c8u: goto label_4446c8;
        case 0x4446ccu: goto label_4446cc;
        case 0x4446d0u: goto label_4446d0;
        case 0x4446d4u: goto label_4446d4;
        case 0x4446d8u: goto label_4446d8;
        case 0x4446dcu: goto label_4446dc;
        case 0x4446e0u: goto label_4446e0;
        case 0x4446e4u: goto label_4446e4;
        case 0x4446e8u: goto label_4446e8;
        case 0x4446ecu: goto label_4446ec;
        default: break;
    }

    ctx->pc = 0x444680u;

label_444680:
    // 0x444680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x444680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_444684:
    // 0x444684: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x444684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_444688:
    // 0x444688: 0xc115ad6  jal         func_456B58
label_44468c:
    if (ctx->pc == 0x44468Cu) {
        ctx->pc = 0x444690u;
        goto label_444690;
    }
    ctx->pc = 0x444688u;
    SET_GPR_U32(ctx, 31, 0x444690u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x444688u, 0x444690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444690u;
label_444690:
    // 0x444690: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x444690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_444694:
    // 0x444694: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x444694u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_444698:
    // 0x444698: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x444698u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_44469c:
    // 0x44469c: 0xa0f809  jalr        $a1
label_4446a0:
    if (ctx->pc == 0x4446A0u) {
        ctx->pc = 0x4446A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44469Cu;
        // 0x4446a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4446A4u;
        goto label_4446a4;
    }
    ctx->pc = 0x44469Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4446A4u);
        ctx->pc = 0x4446A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44469Cu;
        // 0x4446a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44469Cu, 0x4446A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4446A4u;
label_4446a4:
    // 0x4446a4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4446a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4446a8:
    // 0x4446a8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4446a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4446ac:
    // 0x4446ac: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x4446acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_4446b0:
    // 0x4446b0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4446b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4446b4:
    // 0x4446b4: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x4446b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4446b8:
    // 0x4446b8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4446b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_4446bc:
    // 0x4446bc: 0x8cc60104  lw          $a2, 0x104($a2)
    ctx->pc = 0x4446bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 260)));
label_4446c0:
    // 0x4446c0: 0xe0f809  jalr        $a3
label_4446c4:
    if (ctx->pc == 0x4446C4u) {
        ctx->pc = 0x4446C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4446C0u;
        // 0x4446c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4446C8u;
        goto label_4446c8;
    }
    ctx->pc = 0x4446C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x4446C8u);
        ctx->pc = 0x4446C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4446C0u;
        // 0x4446c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4446C0u, 0x4446C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4446C8u;
label_4446c8:
    // 0x4446c8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4446c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4446cc:
    // 0x4446cc: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x4446ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_4446d0:
    // 0x4446d0: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x4446d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_4446d4:
    // 0x4446d4: 0xa0f809  jalr        $a1
label_4446d8:
    if (ctx->pc == 0x4446D8u) {
        ctx->pc = 0x4446D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4446D4u;
        // 0x4446d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4446DCu;
        goto label_4446dc;
    }
    ctx->pc = 0x4446D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4446DCu);
        ctx->pc = 0x4446D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4446D4u;
        // 0x4446d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4446D4u, 0x4446DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4446DCu;
label_4446dc:
    // 0x4446dc: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x4446dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
label_4446e0:
    // 0x4446e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4446e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4446e4:
    // 0x4446e4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x4446e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4446e8:
    // 0x4446e8: 0x3e00008  jr          $ra
label_4446ec:
    if (ctx->pc == 0x4446ECu) {
        ctx->pc = 0x4446ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4446E8u;
        // 0x4446ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4446F0u;
        goto label_fallthrough_0x4446e8;
    }
    ctx->pc = 0x4446E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4446ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4446E8u;
        // 0x4446ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4446E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4446e8:
    ctx->pc = 0x4446F0u;
}
