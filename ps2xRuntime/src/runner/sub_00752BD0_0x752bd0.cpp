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

// Function: sub_00752BD0
// Address: 0x752bd0 - 0x752f88
void sub_00752BD0_0x752bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00752BD0_0x752bd0");
#endif

    switch (ctx->pc) {
        case 0x752bfcu: goto label_752bfc;
        case 0x752c18u: goto label_752c18;
        case 0x752c34u: goto label_752c34;
        case 0x752c50u: goto label_752c50;
        case 0x752c6cu: goto label_752c6c;
        case 0x752c88u: goto label_752c88;
        case 0x752ca4u: goto label_752ca4;
        case 0x752cc0u: goto label_752cc0;
        case 0x752cdcu: goto label_752cdc;
        case 0x752cf8u: goto label_752cf8;
        case 0x752d14u: goto label_752d14;
        case 0x752d34u: goto label_752d34;
        case 0x752d44u: goto label_752d44;
        case 0x752d54u: goto label_752d54;
        case 0x752d64u: goto label_752d64;
        case 0x752d74u: goto label_752d74;
        case 0x752d84u: goto label_752d84;
        case 0x752d94u: goto label_752d94;
        case 0x752da4u: goto label_752da4;
        case 0x752db4u: goto label_752db4;
        case 0x752dc4u: goto label_752dc4;
        case 0x752dd4u: goto label_752dd4;
        case 0x752df8u: goto label_752df8;
        case 0x752e18u: goto label_752e18;
        case 0x752e38u: goto label_752e38;
        case 0x752e58u: goto label_752e58;
        case 0x752e78u: goto label_752e78;
        case 0x752e98u: goto label_752e98;
        case 0x752eb8u: goto label_752eb8;
        case 0x752ed8u: goto label_752ed8;
        case 0x752ef8u: goto label_752ef8;
        case 0x752f18u: goto label_752f18;
        case 0x752f38u: goto label_752f38;
        case 0x752f5cu: goto label_752f5c;
        case 0x752f7cu: goto label_752f7c;
        default: break;
    }

    ctx->pc = 0x752bd0u;

label_752bd0:
    // 0x752bd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x752bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x752bd4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x752bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x752bd8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x752bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x752bdc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x752bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x752be0: 0x14a2007c  bne         $a1, $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x752BE0u;
    {
        const bool branch_taken_0x752be0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x752BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752BE0u;
        // 0x752be4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x752be0) {
            ctx->pc = 0x752DD4u;
            goto label_752dd4;
        }
    }
    ctx->pc = 0x752BE8u;
    // 0x752be8: 0x1080004e  beqz        $a0, . + 4 + (0x4E << 2)
    ctx->pc = 0x752BE8u;
    {
        const bool branch_taken_0x752be8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x752BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752BE8u;
        // 0x752bec: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x752be8) {
            ctx->pc = 0x752D24u;
            goto label_752d24;
        }
    }
    ctx->pc = 0x752BF0u;
    // 0x752bf0: 0x2610a538  addiu       $s0, $s0, -0x5AC8
    ctx->pc = 0x752bf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944056));
    // 0x752bf4: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x752BF4u;
    SET_GPR_U32(ctx, 31, 0x752BFCu);
    ctx->pc = 0x752BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752BF4u;
    // 0x752bf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x752BF4u, 0x752BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752BFCu;
label_752bfc:
    // 0x752bfc: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x752bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x752c00: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x752c00u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x752c04: 0x2631a548  addiu       $s1, $s1, -0x5AB8
    ctx->pc = 0x752c04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294944072));
    // 0x752c08: 0x2463db30  addiu       $v1, $v1, -0x24D0
    ctx->pc = 0x752c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957872));
    // 0x752c0c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x752c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x752c10: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x752C10u;
    SET_GPR_U32(ctx, 31, 0x752C18u);
    ctx->pc = 0x752C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752C10u;
    // 0x752c14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x752C10u, 0x752C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752C18u;
label_752c18:
    // 0x752c18: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x752c18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x752c1c: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x752c1cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x752c20: 0x2610a558  addiu       $s0, $s0, -0x5AA8
    ctx->pc = 0x752c20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944088));
    // 0x752c24: 0x2463dac8  addiu       $v1, $v1, -0x2538
    ctx->pc = 0x752c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957768));
    // 0x752c28: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x752c28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x752c2c: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x752C2Cu;
    SET_GPR_U32(ctx, 31, 0x752C34u);
    ctx->pc = 0x752C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752C2Cu;
    // 0x752c30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x752C2Cu, 0x752C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752C34u;
label_752c34:
    // 0x752c34: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x752c34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x752c38: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x752c38u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x752c3c: 0x2631a568  addiu       $s1, $s1, -0x5A98
    ctx->pc = 0x752c3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294944104));
    // 0x752c40: 0x2463da60  addiu       $v1, $v1, -0x25A0
    ctx->pc = 0x752c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957664));
    // 0x752c44: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x752c44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x752c48: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x752C48u;
    SET_GPR_U32(ctx, 31, 0x752C50u);
    ctx->pc = 0x752C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752C48u;
    // 0x752c4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x752C48u, 0x752C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752C50u;
label_752c50:
    // 0x752c50: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x752c50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x752c54: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x752c54u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x752c58: 0x2610a578  addiu       $s0, $s0, -0x5A88
    ctx->pc = 0x752c58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944120));
    // 0x752c5c: 0x2463d9f8  addiu       $v1, $v1, -0x2608
    ctx->pc = 0x752c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957560));
    // 0x752c60: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x752c60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x752c64: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x752C64u;
    SET_GPR_U32(ctx, 31, 0x752C6Cu);
    ctx->pc = 0x752C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752C64u;
    // 0x752c68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x752C64u, 0x752C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752C6Cu;
label_752c6c:
    // 0x752c6c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x752c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x752c70: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x752c70u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x752c74: 0x2631a588  addiu       $s1, $s1, -0x5A78
    ctx->pc = 0x752c74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294944136));
    // 0x752c78: 0x2463d990  addiu       $v1, $v1, -0x2670
    ctx->pc = 0x752c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957456));
    // 0x752c7c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x752c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x752c80: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x752C80u;
    SET_GPR_U32(ctx, 31, 0x752C88u);
    ctx->pc = 0x752C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752C80u;
    // 0x752c84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x752C80u, 0x752C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752C88u;
label_752c88:
    // 0x752c88: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x752c88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x752c8c: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x752c8cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x752c90: 0x2610a598  addiu       $s0, $s0, -0x5A68
    ctx->pc = 0x752c90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944152));
    // 0x752c94: 0x2463d928  addiu       $v1, $v1, -0x26D8
    ctx->pc = 0x752c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957352));
    // 0x752c98: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x752c98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x752c9c: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x752C9Cu;
    SET_GPR_U32(ctx, 31, 0x752CA4u);
    ctx->pc = 0x752CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752C9Cu;
    // 0x752ca0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x752C9Cu, 0x752CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752CA4u;
label_752ca4:
    // 0x752ca4: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x752ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x752ca8: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x752ca8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x752cac: 0x2631a5a8  addiu       $s1, $s1, -0x5A58
    ctx->pc = 0x752cacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294944168));
    // 0x752cb0: 0x2463d8c0  addiu       $v1, $v1, -0x2740
    ctx->pc = 0x752cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957248));
    // 0x752cb4: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x752cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x752cb8: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x752CB8u;
    SET_GPR_U32(ctx, 31, 0x752CC0u);
    ctx->pc = 0x752CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752CB8u;
    // 0x752cbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x752CB8u, 0x752CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752CC0u;
label_752cc0:
    // 0x752cc0: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x752cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x752cc4: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x752cc4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x752cc8: 0x2610a5b8  addiu       $s0, $s0, -0x5A48
    ctx->pc = 0x752cc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944184));
    // 0x752ccc: 0x2463d858  addiu       $v1, $v1, -0x27A8
    ctx->pc = 0x752cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957144));
    // 0x752cd0: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x752cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x752cd4: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x752CD4u;
    SET_GPR_U32(ctx, 31, 0x752CDCu);
    ctx->pc = 0x752CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752CD4u;
    // 0x752cd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x752CD4u, 0x752CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752CDCu;
label_752cdc:
    // 0x752cdc: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x752cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x752ce0: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x752ce0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x752ce4: 0x2631a5c8  addiu       $s1, $s1, -0x5A38
    ctx->pc = 0x752ce4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294944200));
    // 0x752ce8: 0x2463d7f0  addiu       $v1, $v1, -0x2810
    ctx->pc = 0x752ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957040));
    // 0x752cec: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x752cecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x752cf0: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x752CF0u;
    SET_GPR_U32(ctx, 31, 0x752CF8u);
    ctx->pc = 0x752CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752CF0u;
    // 0x752cf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x752CF0u, 0x752CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752CF8u;
label_752cf8:
    // 0x752cf8: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x752cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x752cfc: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x752cfcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x752d00: 0x2610a5d8  addiu       $s0, $s0, -0x5A28
    ctx->pc = 0x752d00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944216));
    // 0x752d04: 0x2463d788  addiu       $v1, $v1, -0x2878
    ctx->pc = 0x752d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956936));
    // 0x752d08: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x752d08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x752d0c: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x752D0Cu;
    SET_GPR_U32(ctx, 31, 0x752D14u);
    ctx->pc = 0x752D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752D0Cu;
    // 0x752d10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x752D0Cu, 0x752D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752D14u;
label_752d14:
    // 0x752d14: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x752d14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x752d18: 0x2463d720  addiu       $v1, $v1, -0x28E0
    ctx->pc = 0x752d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956832));
    // 0x752d1c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x752D1Cu;
    {
        const bool branch_taken_0x752d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x752D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752D1Cu;
        // 0x752d20: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x752d1c) {
            ctx->pc = 0x752DD4u;
            goto label_752dd4;
        }
    }
    ctx->pc = 0x752D24u;
label_752d24:
    // 0x752d24: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x752d24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x752d28: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x752d28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x752d2c: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x752D2Cu;
    SET_GPR_U32(ctx, 31, 0x752D34u);
    ctx->pc = 0x752D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752D2Cu;
    // 0x752d30: 0x2484a5d8  addiu       $a0, $a0, -0x5A28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x752D2Cu, 0x752D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752D34u;
label_752d34:
    // 0x752d34: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x752d34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x752d38: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x752d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x752d3c: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x752D3Cu;
    SET_GPR_U32(ctx, 31, 0x752D44u);
    ctx->pc = 0x752D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752D3Cu;
    // 0x752d40: 0x2484a5c8  addiu       $a0, $a0, -0x5A38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x752D3Cu, 0x752D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752D44u;
label_752d44:
    // 0x752d44: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x752d44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x752d48: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x752d48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x752d4c: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x752D4Cu;
    SET_GPR_U32(ctx, 31, 0x752D54u);
    ctx->pc = 0x752D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752D4Cu;
    // 0x752d50: 0x2484a5b8  addiu       $a0, $a0, -0x5A48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x752D4Cu, 0x752D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752D54u;
label_752d54:
    // 0x752d54: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x752d54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x752d58: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x752d58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x752d5c: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x752D5Cu;
    SET_GPR_U32(ctx, 31, 0x752D64u);
    ctx->pc = 0x752D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752D5Cu;
    // 0x752d60: 0x2484a5a8  addiu       $a0, $a0, -0x5A58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x752D5Cu, 0x752D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752D64u;
label_752d64:
    // 0x752d64: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x752d64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x752d68: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x752d68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x752d6c: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x752D6Cu;
    SET_GPR_U32(ctx, 31, 0x752D74u);
    ctx->pc = 0x752D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752D6Cu;
    // 0x752d70: 0x2484a598  addiu       $a0, $a0, -0x5A68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x752D6Cu, 0x752D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752D74u;
label_752d74:
    // 0x752d74: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x752d74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x752d78: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x752d78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x752d7c: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x752D7Cu;
    SET_GPR_U32(ctx, 31, 0x752D84u);
    ctx->pc = 0x752D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752D7Cu;
    // 0x752d80: 0x2484a588  addiu       $a0, $a0, -0x5A78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x752D7Cu, 0x752D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752D84u;
label_752d84:
    // 0x752d84: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x752d84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x752d88: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x752d88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x752d8c: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x752D8Cu;
    SET_GPR_U32(ctx, 31, 0x752D94u);
    ctx->pc = 0x752D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752D8Cu;
    // 0x752d90: 0x2484a578  addiu       $a0, $a0, -0x5A88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x752D8Cu, 0x752D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752D94u;
label_752d94:
    // 0x752d94: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x752d94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x752d98: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x752d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x752d9c: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x752D9Cu;
    SET_GPR_U32(ctx, 31, 0x752DA4u);
    ctx->pc = 0x752DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752D9Cu;
    // 0x752da0: 0x2484a568  addiu       $a0, $a0, -0x5A98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x752D9Cu, 0x752DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752DA4u;
label_752da4:
    // 0x752da4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x752da4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x752da8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x752da8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x752dac: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x752DACu;
    SET_GPR_U32(ctx, 31, 0x752DB4u);
    ctx->pc = 0x752DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752DACu;
    // 0x752db0: 0x2484a558  addiu       $a0, $a0, -0x5AA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x752DACu, 0x752DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752DB4u;
label_752db4:
    // 0x752db4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x752db4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x752db8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x752db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x752dbc: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x752DBCu;
    SET_GPR_U32(ctx, 31, 0x752DC4u);
    ctx->pc = 0x752DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752DBCu;
    // 0x752dc0: 0x2484a548  addiu       $a0, $a0, -0x5AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x752DBCu, 0x752DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752DC4u;
label_752dc4:
    // 0x752dc4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x752dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x752dc8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x752dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x752dcc: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x752DCCu;
    SET_GPR_U32(ctx, 31, 0x752DD4u);
    ctx->pc = 0x752DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752DCCu;
    // 0x752dd0: 0x2484a538  addiu       $a0, $a0, -0x5AC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x752DCCu, 0x752DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752DD4u;
label_752dd4:
    // 0x752dd4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x752dd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x752dd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x752dd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x752ddc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752de0: 0x3e00008  jr          $ra
    ctx->pc = 0x752DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752DE0u;
        // 0x752de4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752DE8u;
    // 0x752de8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752dec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752df0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x752DF0u;
    SET_GPR_U32(ctx, 31, 0x752DF8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x752DF0u, 0x752DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752DF8u;
label_752df8:
    // 0x752df8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x752DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752DFCu;
        // 0x752e00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752E04u;
    // 0x752e04: 0x0  nop
    ctx->pc = 0x752e04u;
    // NOP
    // 0x752e08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752e0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752e10: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x752E10u;
    SET_GPR_U32(ctx, 31, 0x752E18u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x752E10u, 0x752E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752E18u;
label_752e18:
    // 0x752e18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752e18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752e1c: 0x3e00008  jr          $ra
    ctx->pc = 0x752E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752E1Cu;
        // 0x752e20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752E24u;
    // 0x752e24: 0x0  nop
    ctx->pc = 0x752e24u;
    // NOP
    // 0x752e28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752e2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752e30: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x752E30u;
    SET_GPR_U32(ctx, 31, 0x752E38u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x752E30u, 0x752E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752E38u;
label_752e38:
    // 0x752e38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752e3c: 0x3e00008  jr          $ra
    ctx->pc = 0x752E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752E3Cu;
        // 0x752e40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752E44u;
    // 0x752e44: 0x0  nop
    ctx->pc = 0x752e44u;
    // NOP
    // 0x752e48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752e4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752e50: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x752E50u;
    SET_GPR_U32(ctx, 31, 0x752E58u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x752E50u, 0x752E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752E58u;
label_752e58:
    // 0x752e58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x752E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752E5Cu;
        // 0x752e60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752E64u;
    // 0x752e64: 0x0  nop
    ctx->pc = 0x752e64u;
    // NOP
    // 0x752e68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752e6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752e70: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x752E70u;
    SET_GPR_U32(ctx, 31, 0x752E78u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x752E70u, 0x752E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752E78u;
label_752e78:
    // 0x752e78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752e7c: 0x3e00008  jr          $ra
    ctx->pc = 0x752E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752E7Cu;
        // 0x752e80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752E84u;
    // 0x752e84: 0x0  nop
    ctx->pc = 0x752e84u;
    // NOP
    // 0x752e88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752e8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752e90: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x752E90u;
    SET_GPR_U32(ctx, 31, 0x752E98u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x752E90u, 0x752E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752E98u;
label_752e98:
    // 0x752e98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752e98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x752E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752E9Cu;
        // 0x752ea0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752EA4u;
    // 0x752ea4: 0x0  nop
    ctx->pc = 0x752ea4u;
    // NOP
    // 0x752ea8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752eac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752eb0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x752EB0u;
    SET_GPR_U32(ctx, 31, 0x752EB8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x752EB0u, 0x752EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752EB8u;
label_752eb8:
    // 0x752eb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x752EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752EBCu;
        // 0x752ec0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752EC4u;
    // 0x752ec4: 0x0  nop
    ctx->pc = 0x752ec4u;
    // NOP
    // 0x752ec8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752ecc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752eccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752ed0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x752ED0u;
    SET_GPR_U32(ctx, 31, 0x752ED8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x752ED0u, 0x752ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752ED8u;
label_752ed8:
    // 0x752ed8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752edc: 0x3e00008  jr          $ra
    ctx->pc = 0x752EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752EDCu;
        // 0x752ee0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752EE4u;
    // 0x752ee4: 0x0  nop
    ctx->pc = 0x752ee4u;
    // NOP
    // 0x752ee8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752eec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752ef0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x752EF0u;
    SET_GPR_U32(ctx, 31, 0x752EF8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x752EF0u, 0x752EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752EF8u;
label_752ef8:
    // 0x752ef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752efc: 0x3e00008  jr          $ra
    ctx->pc = 0x752EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752EFCu;
        // 0x752f00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752F04u;
    // 0x752f04: 0x0  nop
    ctx->pc = 0x752f04u;
    // NOP
    // 0x752f08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752f0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752f10: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x752F10u;
    SET_GPR_U32(ctx, 31, 0x752F18u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x752F10u, 0x752F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752F18u;
label_752f18:
    // 0x752f18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752f18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x752F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752F1Cu;
        // 0x752f20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752F24u;
    // 0x752f24: 0x0  nop
    ctx->pc = 0x752f24u;
    // NOP
    // 0x752f28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752f2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752f30: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x752F30u;
    SET_GPR_U32(ctx, 31, 0x752F38u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x752F30u, 0x752F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752F38u;
label_752f38:
    // 0x752f38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752f3c: 0x3e00008  jr          $ra
    ctx->pc = 0x752F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752F3Cu;
        // 0x752f40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752F44u;
    // 0x752f44: 0x0  nop
    ctx->pc = 0x752f44u;
    // NOP
    // 0x752f48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752f4c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x752f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752f50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752f54: 0xc1d4af4  jal         func_752BD0
    ctx->pc = 0x752F54u;
    SET_GPR_U32(ctx, 31, 0x752F5Cu);
    ctx->pc = 0x752F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752F54u;
    // 0x752f58: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x752BD0u;
    goto label_752bd0;
    ctx->pc = 0x752F5Cu;
label_752f5c:
    // 0x752f5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752f5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752f60: 0x3e00008  jr          $ra
    ctx->pc = 0x752F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752F60u;
        // 0x752f64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752F68u;
    // 0x752f68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752f6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x752f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x752f70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752f74: 0xc1d4af4  jal         func_752BD0
    ctx->pc = 0x752F74u;
    SET_GPR_U32(ctx, 31, 0x752F7Cu);
    ctx->pc = 0x752F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752F74u;
    // 0x752f78: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x752BD0u;
    goto label_752bd0;
    ctx->pc = 0x752F7Cu;
label_752f7c:
    // 0x752f7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752f80: 0x3e00008  jr          $ra
    ctx->pc = 0x752F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752F80u;
        // 0x752f84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752F88u;
}
