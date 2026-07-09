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

// Function: sub_004151E8
// Address: 0x4151e8 - 0x4152b8
void sub_004151E8_0x4151e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004151E8_0x4151e8");
#endif

    switch (ctx->pc) {
        case 0x415220u: goto label_415220;
        case 0x415228u: goto label_415228;
        case 0x41523cu: goto label_41523c;
        case 0x415250u: goto label_415250;
        case 0x415258u: goto label_415258;
        case 0x415260u: goto label_415260;
        case 0x41526cu: goto label_41526c;
        case 0x415274u: goto label_415274;
        case 0x415288u: goto label_415288;
        case 0x415298u: goto label_415298;
        case 0x4152a0u: goto label_4152a0;
        default: break;
    }

    ctx->pc = 0x4151e8u;

    // 0x4151e8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4151e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4151ec: 0x8c422fb8  lw          $v0, 0x2FB8($v0)
    ctx->pc = 0x4151ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912FB8u));
    // 0x4151f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4151f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4151f4: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x4151f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x4151f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4151f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4151fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4151fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x415200: 0x24637c50  addiu       $v1, $v1, 0x7C50
    ctx->pc = 0x415200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31824));
    // 0x415204: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x415204u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x415208: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x415208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x41520c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x41520cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x415210: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x415210u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x415214: 0x261077e0  addiu       $s0, $s0, 0x77E0
    ctx->pc = 0x415214u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 30688));
    // 0x415218: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x415218u;
    SET_GPR_U32(ctx, 31, 0x415220u);
    ctx->pc = 0x41521Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415218u;
    // 0x41521c: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x415218u, 0x415220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415220u;
label_415220:
    // 0x415220: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x415220u;
    SET_GPR_U32(ctx, 31, 0x415228u);
    ctx->pc = 0x415224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415220u;
    // 0x415224: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x415220u, 0x415228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415228u;
label_415228:
    // 0x415228: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x415228u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41522c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41522cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415230: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x415230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415234: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x415234u;
    SET_GPR_U32(ctx, 31, 0x41523Cu);
    ctx->pc = 0x415238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415234u;
    // 0x415238: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x415234u, 0x41523Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41523Cu;
label_41523c:
    // 0x41523c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x41523cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x415240: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x415240u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x415244: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x415244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415248: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x415248u;
    SET_GPR_U32(ctx, 31, 0x415250u);
    ctx->pc = 0x41524Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415248u;
    // 0x41524c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x415248u, 0x415250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415250u;
label_415250:
    // 0x415250: 0xc1a2032  jal         func_6880C8
    ctx->pc = 0x415250u;
    SET_GPR_U32(ctx, 31, 0x415258u);
    ctx->pc = 0x6880C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6880C8u, 0x415250u, 0x415258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415258u;
label_415258:
    // 0x415258: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x415258u;
    SET_GPR_U32(ctx, 31, 0x415260u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x415258u, 0x415260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415260u;
label_415260:
    // 0x415260: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x415260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415264: 0xc1a1f28  jal         func_687CA0
    ctx->pc = 0x415264u;
    SET_GPR_U32(ctx, 31, 0x41526Cu);
    ctx->pc = 0x415268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415264u;
    // 0x415268: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687CA0u, 0x415264u, 0x41526Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41526Cu;
label_41526c:
    // 0x41526c: 0xc1a2092  jal         func_688248
    ctx->pc = 0x41526Cu;
    SET_GPR_U32(ctx, 31, 0x415274u);
    ctx->pc = 0x688248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688248u, 0x41526Cu, 0x415274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415274u;
label_415274:
    // 0x415274: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x415274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x415278: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x415278u;
    {
        const bool branch_taken_0x415278 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x415278) {
            ctx->pc = 0x41527Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x415278u;
            // 0x41527c: 0x3c04434d  lui         $a0, 0x434D (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17229 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41528Cu;
            goto label_41528c;
        }
    }
    ctx->pc = 0x415280u;
    // 0x415280: 0xc19357c  jal         func_64D5F0
    ctx->pc = 0x415280u;
    SET_GPR_U32(ctx, 31, 0x415288u);
    ctx->pc = 0x415284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415280u;
    // 0x415284: 0x2484ffd8  addiu       $a0, $a0, -0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D5F0u, 0x415280u, 0x415288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415288u;
label_415288:
    // 0x415288: 0x3c04434d  lui         $a0, 0x434D
    ctx->pc = 0x415288u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17229 << 16));
label_41528c:
    // 0x41528c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41528cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415290: 0xc18de00  jal         func_637800
    ctx->pc = 0x415290u;
    SET_GPR_U32(ctx, 31, 0x415298u);
    ctx->pc = 0x415294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415290u;
    // 0x415294: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x415290u, 0x415298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415298u;
label_415298:
    // 0x415298: 0xc1050d6  jal         func_414358
    ctx->pc = 0x415298u;
    SET_GPR_U32(ctx, 31, 0x4152A0u);
    ctx->pc = 0x41529Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415298u;
    // 0x41529c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x414358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414358u, 0x415298u, 0x4152A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4152A0u;
label_4152a0:
    // 0x4152a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4152a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4152a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4152a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4152a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4152a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4152ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4152ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4152B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4152ACu;
        // 0x4152b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4152ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4152B4u;
    // 0x4152b4: 0x0  nop
    ctx->pc = 0x4152b4u;
    // NOP
}
