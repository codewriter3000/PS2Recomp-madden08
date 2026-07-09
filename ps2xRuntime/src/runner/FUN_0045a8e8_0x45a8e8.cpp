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

// Function: FUN_0045a8e8
// Address: 0x45a8e8 - 0x45a958
void FUN_0045a8e8_0x45a8e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045a8e8_0x45a8e8");
#endif

    switch (ctx->pc) {
        case 0x45a8e8u: goto label_45a8e8;
        case 0x45a8ecu: goto label_45a8ec;
        case 0x45a8f0u: goto label_45a8f0;
        case 0x45a8f4u: goto label_45a8f4;
        case 0x45a8f8u: goto label_45a8f8;
        case 0x45a8fcu: goto label_45a8fc;
        case 0x45a900u: goto label_45a900;
        case 0x45a904u: goto label_45a904;
        case 0x45a908u: goto label_45a908;
        case 0x45a90cu: goto label_45a90c;
        case 0x45a910u: goto label_45a910;
        case 0x45a914u: goto label_45a914;
        case 0x45a918u: goto label_45a918;
        case 0x45a91cu: goto label_45a91c;
        case 0x45a920u: goto label_45a920;
        case 0x45a924u: goto label_45a924;
        case 0x45a928u: goto label_45a928;
        case 0x45a92cu: goto label_45a92c;
        case 0x45a930u: goto label_45a930;
        case 0x45a934u: goto label_45a934;
        case 0x45a938u: goto label_45a938;
        case 0x45a93cu: goto label_45a93c;
        case 0x45a940u: goto label_45a940;
        case 0x45a944u: goto label_45a944;
        case 0x45a948u: goto label_45a948;
        case 0x45a94cu: goto label_45a94c;
        case 0x45a950u: goto label_45a950;
        case 0x45a954u: goto label_45a954;
        default: break;
    }

    ctx->pc = 0x45a8e8u;

label_45a8e8:
    // 0x45a8e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45a8e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45a8ec:
    // 0x45a8ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45a8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_45a8f0:
    // 0x45a8f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45a8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_45a8f4:
    // 0x45a8f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45a8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45a8f8:
    // 0x45a8f8: 0xc117230  jal         func_45C8C0
label_45a8fc:
    if (ctx->pc == 0x45A8FCu) {
        ctx->pc = 0x45A8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A8F8u;
        // 0x45a8fc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A900u;
        goto label_45a900;
    }
    ctx->pc = 0x45A8F8u;
    SET_GPR_U32(ctx, 31, 0x45A900u);
    ctx->pc = 0x45A8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A8F8u;
    // 0x45a8fc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x45A8F8u, 0x45A900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A900u;
label_45a900:
    // 0x45a900: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45a900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45a904:
    // 0x45a904: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x45a904u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_45a908:
    // 0x45a908: 0x8c650064  lw          $a1, 0x64($v1)
    ctx->pc = 0x45a908u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_45a90c:
    // 0x45a90c: 0xa0f809  jalr        $a1
label_45a910:
    if (ctx->pc == 0x45A910u) {
        ctx->pc = 0x45A910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A90Cu;
        // 0x45a910: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A914u;
        goto label_45a914;
    }
    ctx->pc = 0x45A90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45A914u);
        ctx->pc = 0x45A910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A90Cu;
        // 0x45a910: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A90Cu, 0x45A914u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A914u;
label_45a914:
    // 0x45a914: 0x3c04696e  lui         $a0, 0x696E
    ctx->pc = 0x45a914u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26990 << 16));
label_45a918:
    // 0x45a918: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x45a918u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45a91c:
    // 0x45a91c: 0xc0f47c0  jal         func_3D1F00
label_45a920:
    if (ctx->pc == 0x45A920u) {
        ctx->pc = 0x45A920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A91Cu;
        // 0x45a920: 0x3484676d  ori         $a0, $a0, 0x676D (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26477);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A924u;
        goto label_45a924;
    }
    ctx->pc = 0x45A91Cu;
    SET_GPR_U32(ctx, 31, 0x45A924u);
    ctx->pc = 0x45A920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A91Cu;
    // 0x45a920: 0x3484676d  ori         $a0, $a0, 0x676D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26477);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F00u, 0x45A91Cu, 0x45A924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A924u;
label_45a924:
    // 0x45a924: 0x8e050084  lw          $a1, 0x84($s0)
    ctx->pc = 0x45a924u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_45a928:
    // 0x45a928: 0x3c060046  lui         $a2, 0x46
    ctx->pc = 0x45a928u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)70 << 16));
label_45a92c:
    // 0x45a92c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x45a92cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45a930:
    // 0x45a930: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45a930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45a934:
    // 0x45a934: 0xc0f89c6  jal         func_3E2718
label_45a938:
    if (ctx->pc == 0x45A938u) {
        ctx->pc = 0x45A938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A934u;
        // 0x45a938: 0x24c69d30  addiu       $a2, $a2, -0x62D0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A93Cu;
        goto label_45a93c;
    }
    ctx->pc = 0x45A934u;
    SET_GPR_U32(ctx, 31, 0x45A93Cu);
    ctx->pc = 0x45A938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A934u;
    // 0x45a938: 0x24c69d30  addiu       $a2, $a2, -0x62D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2718u, 0x45A934u, 0x45A93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A93Cu;
label_45a93c:
    // 0x45a93c: 0xc0f47ce  jal         func_3D1F38
label_45a940:
    if (ctx->pc == 0x45A940u) {
        ctx->pc = 0x45A940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A93Cu;
        // 0x45a940: 0xae020080  sw          $v0, 0x80($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A944u;
        goto label_45a944;
    }
    ctx->pc = 0x45A93Cu;
    SET_GPR_U32(ctx, 31, 0x45A944u);
    ctx->pc = 0x45A940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A93Cu;
    // 0x45a940: 0xae020080  sw          $v0, 0x80($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F38u, 0x45A93Cu, 0x45A944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A944u;
label_45a944:
    // 0x45a944: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45a944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45a948:
    // 0x45a948: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45a948u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45a94c:
    // 0x45a94c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45a94cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45a950:
    // 0x45a950: 0x3e00008  jr          $ra
label_45a954:
    if (ctx->pc == 0x45A954u) {
        ctx->pc = 0x45A954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A950u;
        // 0x45a954: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A958u;
        goto label_fallthrough_0x45a950;
    }
    ctx->pc = 0x45A950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45A954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A950u;
        // 0x45a954: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45a950:
    ctx->pc = 0x45A958u;
}
