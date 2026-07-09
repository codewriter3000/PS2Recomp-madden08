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

// Function: sub_00353928
// Address: 0x353928 - 0x353b30
void sub_00353928_0x353928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00353928_0x353928");
#endif

    switch (ctx->pc) {
        case 0x353928u: goto label_353928;
        case 0x35392cu: goto label_35392c;
        case 0x353930u: goto label_353930;
        case 0x353934u: goto label_353934;
        case 0x353938u: goto label_353938;
        case 0x35393cu: goto label_35393c;
        case 0x353940u: goto label_353940;
        case 0x353944u: goto label_353944;
        case 0x353948u: goto label_353948;
        case 0x35394cu: goto label_35394c;
        case 0x353950u: goto label_353950;
        case 0x353954u: goto label_353954;
        case 0x353958u: goto label_353958;
        case 0x35395cu: goto label_35395c;
        case 0x353960u: goto label_353960;
        case 0x353964u: goto label_353964;
        case 0x353968u: goto label_353968;
        case 0x35396cu: goto label_35396c;
        case 0x353970u: goto label_353970;
        case 0x353974u: goto label_353974;
        case 0x353978u: goto label_353978;
        case 0x35397cu: goto label_35397c;
        case 0x353980u: goto label_353980;
        case 0x353984u: goto label_353984;
        case 0x353988u: goto label_353988;
        case 0x35398cu: goto label_35398c;
        case 0x353990u: goto label_353990;
        case 0x353994u: goto label_353994;
        case 0x353998u: goto label_353998;
        case 0x35399cu: goto label_35399c;
        case 0x3539a0u: goto label_3539a0;
        case 0x3539a4u: goto label_3539a4;
        case 0x3539a8u: goto label_3539a8;
        case 0x3539acu: goto label_3539ac;
        case 0x3539b0u: goto label_3539b0;
        case 0x3539b4u: goto label_3539b4;
        case 0x3539b8u: goto label_3539b8;
        case 0x3539bcu: goto label_3539bc;
        case 0x3539c0u: goto label_3539c0;
        case 0x3539c4u: goto label_3539c4;
        case 0x3539c8u: goto label_3539c8;
        case 0x3539ccu: goto label_3539cc;
        case 0x3539d0u: goto label_3539d0;
        case 0x3539d4u: goto label_3539d4;
        case 0x3539d8u: goto label_3539d8;
        case 0x3539dcu: goto label_3539dc;
        case 0x3539e0u: goto label_3539e0;
        case 0x3539e4u: goto label_3539e4;
        case 0x3539e8u: goto label_3539e8;
        case 0x3539ecu: goto label_3539ec;
        case 0x3539f0u: goto label_3539f0;
        case 0x3539f4u: goto label_3539f4;
        case 0x3539f8u: goto label_3539f8;
        case 0x3539fcu: goto label_3539fc;
        case 0x353a00u: goto label_353a00;
        case 0x353a04u: goto label_353a04;
        case 0x353a08u: goto label_353a08;
        case 0x353a0cu: goto label_353a0c;
        case 0x353a10u: goto label_353a10;
        case 0x353a14u: goto label_353a14;
        case 0x353a18u: goto label_353a18;
        case 0x353a1cu: goto label_353a1c;
        case 0x353a20u: goto label_353a20;
        case 0x353a24u: goto label_353a24;
        case 0x353a28u: goto label_353a28;
        case 0x353a2cu: goto label_353a2c;
        case 0x353a30u: goto label_353a30;
        case 0x353a34u: goto label_353a34;
        case 0x353a38u: goto label_353a38;
        case 0x353a3cu: goto label_353a3c;
        case 0x353a40u: goto label_353a40;
        case 0x353a44u: goto label_353a44;
        case 0x353a48u: goto label_353a48;
        case 0x353a4cu: goto label_353a4c;
        case 0x353a50u: goto label_353a50;
        case 0x353a54u: goto label_353a54;
        case 0x353a58u: goto label_353a58;
        case 0x353a5cu: goto label_353a5c;
        case 0x353a60u: goto label_353a60;
        case 0x353a64u: goto label_353a64;
        case 0x353a68u: goto label_353a68;
        case 0x353a6cu: goto label_353a6c;
        case 0x353a70u: goto label_353a70;
        case 0x353a74u: goto label_353a74;
        case 0x353a78u: goto label_353a78;
        case 0x353a7cu: goto label_353a7c;
        case 0x353a80u: goto label_353a80;
        case 0x353a84u: goto label_353a84;
        case 0x353a88u: goto label_353a88;
        case 0x353a8cu: goto label_353a8c;
        case 0x353a90u: goto label_353a90;
        case 0x353a94u: goto label_353a94;
        case 0x353a98u: goto label_353a98;
        case 0x353a9cu: goto label_353a9c;
        case 0x353aa0u: goto label_353aa0;
        case 0x353aa4u: goto label_353aa4;
        case 0x353aa8u: goto label_353aa8;
        case 0x353aacu: goto label_353aac;
        case 0x353ab0u: goto label_353ab0;
        case 0x353ab4u: goto label_353ab4;
        case 0x353ab8u: goto label_353ab8;
        case 0x353abcu: goto label_353abc;
        case 0x353ac0u: goto label_353ac0;
        case 0x353ac4u: goto label_353ac4;
        case 0x353ac8u: goto label_353ac8;
        case 0x353accu: goto label_353acc;
        case 0x353ad0u: goto label_353ad0;
        case 0x353ad4u: goto label_353ad4;
        case 0x353ad8u: goto label_353ad8;
        case 0x353adcu: goto label_353adc;
        case 0x353ae0u: goto label_353ae0;
        case 0x353ae4u: goto label_353ae4;
        case 0x353ae8u: goto label_353ae8;
        case 0x353aecu: goto label_353aec;
        case 0x353af0u: goto label_353af0;
        case 0x353af4u: goto label_353af4;
        case 0x353af8u: goto label_353af8;
        case 0x353afcu: goto label_353afc;
        case 0x353b00u: goto label_353b00;
        case 0x353b04u: goto label_353b04;
        case 0x353b08u: goto label_353b08;
        case 0x353b0cu: goto label_353b0c;
        case 0x353b10u: goto label_353b10;
        case 0x353b14u: goto label_353b14;
        case 0x353b18u: goto label_353b18;
        case 0x353b1cu: goto label_353b1c;
        case 0x353b20u: goto label_353b20;
        case 0x353b24u: goto label_353b24;
        case 0x353b28u: goto label_353b28;
        case 0x353b2cu: goto label_353b2c;
        default: break;
    }

    ctx->pc = 0x353928u;

label_353928:
    // 0x353928: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x353928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_35392c:
    // 0x35392c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x35392cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_353930:
    // 0x353930: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x353930u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_353934:
    // 0x353934: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x353934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_353938:
    // 0x353938: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x353938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_35393c:
    // 0x35393c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x35393cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_353940:
    // 0x353940: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_353944:
    // 0x353944: 0xc115cd0  jal         func_457340
label_353948:
    if (ctx->pc == 0x353948u) {
        ctx->pc = 0x353948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353944u;
        // 0x353948: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35394Cu;
        goto label_35394c;
    }
    ctx->pc = 0x353944u;
    SET_GPR_U32(ctx, 31, 0x35394Cu);
    ctx->pc = 0x353948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353944u;
    // 0x353948: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x353944u, 0x35394Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35394Cu;
label_35394c:
    // 0x35394c: 0xc1197a4  jal         func_465E90
label_353950:
    if (ctx->pc == 0x353950u) {
        ctx->pc = 0x353950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35394Cu;
        // 0x353950: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353954u;
        goto label_353954;
    }
    ctx->pc = 0x35394Cu;
    SET_GPR_U32(ctx, 31, 0x353954u);
    ctx->pc = 0x353950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35394Cu;
    // 0x353950: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x35394Cu, 0x353954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353954u;
label_353954:
    // 0x353954: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x353954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_353958:
    // 0x353958: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x353958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_35395c:
    // 0x35395c: 0x246394e0  addiu       $v1, $v1, -0x6B20
    ctx->pc = 0x35395cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939872));
label_353960:
    // 0x353960: 0x24429510  addiu       $v0, $v0, -0x6AF0
    ctx->pc = 0x353960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939920));
label_353964:
    // 0x353964: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x353964u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
label_353968:
    // 0x353968: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x353968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35396c:
    // 0x35396c: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x35396cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
label_353970:
    // 0x353970: 0xae400014  sw          $zero, 0x14($s2)
    ctx->pc = 0x353970u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
label_353974:
    // 0x353974: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x353974u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
label_353978:
    // 0x353978: 0xc115d28  jal         func_4574A0
label_35397c:
    if (ctx->pc == 0x35397Cu) {
        ctx->pc = 0x35397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353978u;
        // 0x35397c: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353980u;
        goto label_353980;
    }
    ctx->pc = 0x353978u;
    SET_GPR_U32(ctx, 31, 0x353980u);
    ctx->pc = 0x35397Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353978u;
    // 0x35397c: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x353978u, 0x353980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353980u;
label_353980:
    // 0x353980: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x353980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_353984:
    // 0x353984: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x353984u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_353988:
    // 0x353988: 0x24a53d18  addiu       $a1, $a1, 0x3D18
    ctx->pc = 0x353988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15640));
label_35398c:
    // 0x35398c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x35398cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_353990:
    // 0x353990: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x353990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_353994:
    // 0x353994: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x353994u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_353998:
    // 0x353998: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x353998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_35399c:
    // 0x35399c: 0xc0fca84  jal         func_3F2A10
label_3539a0:
    if (ctx->pc == 0x3539A0u) {
        ctx->pc = 0x3539A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35399Cu;
        // 0x3539a0: 0x8c440034  lw          $a0, 0x34($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3539A4u;
        goto label_3539a4;
    }
    ctx->pc = 0x35399Cu;
    SET_GPR_U32(ctx, 31, 0x3539A4u);
    ctx->pc = 0x3539A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35399Cu;
    // 0x3539a0: 0x8c440034  lw          $a0, 0x34($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2A10u, 0x35399Cu, 0x3539A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3539A4u;
label_3539a4:
    // 0x3539a4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3539a8:
    if (ctx->pc == 0x3539A8u) {
        ctx->pc = 0x3539A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3539A4u;
        // 0x3539a8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3539ACu;
        goto label_3539ac;
    }
    ctx->pc = 0x3539A4u;
    {
        const bool branch_taken_0x3539a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3539A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3539A4u;
        // 0x3539a8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3539a4) {
            ctx->pc = 0x3539B0u;
            goto label_3539b0;
        }
    }
    ctx->pc = 0x3539ACu;
label_3539ac:
    // 0x3539ac: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x3539acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
label_3539b0:
    // 0x3539b0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3539b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3539b4:
    // 0x3539b4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3539b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3539b8:
    // 0x3539b8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3539b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3539bc:
    // 0x3539bc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3539bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3539c0:
    // 0x3539c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3539c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3539c4:
    // 0x3539c4: 0x3e00008  jr          $ra
label_3539c8:
    if (ctx->pc == 0x3539C8u) {
        ctx->pc = 0x3539C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3539C4u;
        // 0x3539c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3539CCu;
        goto label_3539cc;
    }
    ctx->pc = 0x3539C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3539C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3539C4u;
        // 0x3539c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3539C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3539CCu;
label_3539cc:
    // 0x3539cc: 0x0  nop
    ctx->pc = 0x3539ccu;
    // NOP
label_3539d0:
    // 0x3539d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3539d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3539d4:
    // 0x3539d4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3539d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3539d8:
    // 0x3539d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3539d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3539dc:
    // 0x3539dc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3539dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3539e0:
    // 0x3539e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3539e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3539e4:
    // 0x3539e4: 0x244294e0  addiu       $v0, $v0, -0x6B20
    ctx->pc = 0x3539e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939872));
label_3539e8:
    // 0x3539e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3539e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3539ec:
    // 0x3539ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3539ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3539f0:
    // 0x3539f0: 0x24639510  addiu       $v1, $v1, -0x6AF0
    ctx->pc = 0x3539f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939920));
label_3539f4:
    // 0x3539f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3539f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3539f8:
    // 0x3539f8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3539f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3539fc:
    // 0x3539fc: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3539fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_353a00:
    // 0x353a00: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x353a00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_353a04:
    // 0x353a04: 0xc1197b6  jal         func_465ED8
label_353a08:
    if (ctx->pc == 0x353A08u) {
        ctx->pc = 0x353A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A04u;
        // 0x353a08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353A0Cu;
        goto label_353a0c;
    }
    ctx->pc = 0x353A04u;
    SET_GPR_U32(ctx, 31, 0x353A0Cu);
    ctx->pc = 0x353A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353A04u;
    // 0x353a08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x353A04u, 0x353A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353A0Cu;
label_353a0c:
    // 0x353a0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x353a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_353a10:
    // 0x353a10: 0xc115cda  jal         func_457368
label_353a14:
    if (ctx->pc == 0x353A14u) {
        ctx->pc = 0x353A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A10u;
        // 0x353a14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353A18u;
        goto label_353a18;
    }
    ctx->pc = 0x353A10u;
    SET_GPR_U32(ctx, 31, 0x353A18u);
    ctx->pc = 0x353A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353A10u;
    // 0x353a14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x353A10u, 0x353A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353A18u;
label_353a18:
    // 0x353a18: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x353a18u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_353a1c:
    // 0x353a1c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_353a20:
    if (ctx->pc == 0x353A20u) {
        ctx->pc = 0x353A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A1Cu;
        // 0x353a20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353A24u;
        goto label_353a24;
    }
    ctx->pc = 0x353A1Cu;
    {
        const bool branch_taken_0x353a1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x353A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A1Cu;
        // 0x353a20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353a1c) {
            ctx->pc = 0x353A30u;
            goto label_353a30;
        }
    }
    ctx->pc = 0x353A24u;
label_353a24:
    // 0x353a24: 0xc115cfa  jal         func_4573E8
label_353a28:
    if (ctx->pc == 0x353A28u) {
        ctx->pc = 0x353A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A24u;
        // 0x353a28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353A2Cu;
        goto label_353a2c;
    }
    ctx->pc = 0x353A24u;
    SET_GPR_U32(ctx, 31, 0x353A2Cu);
    ctx->pc = 0x353A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353A24u;
    // 0x353a28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x353A24u, 0x353A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353A2Cu;
label_353a2c:
    // 0x353a2c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x353a2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_353a30:
    // 0x353a30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x353a30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_353a34:
    // 0x353a34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_353a38:
    // 0x353a38: 0x3e00008  jr          $ra
label_353a3c:
    if (ctx->pc == 0x353A3Cu) {
        ctx->pc = 0x353A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A38u;
        // 0x353a3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353A40u;
        goto label_353a40;
    }
    ctx->pc = 0x353A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A38u;
        // 0x353a3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353A40u;
label_353a40:
    // 0x353a40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x353a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_353a44:
    // 0x353a44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x353a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_353a48:
    // 0x353a48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x353a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_353a4c:
    // 0x353a4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x353a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_353a50:
    // 0x353a50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x353a50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_353a54:
    // 0x353a54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_353a58:
    // 0x353a58: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x353a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_353a5c:
    // 0x353a5c: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
label_353a60:
    if (ctx->pc == 0x353A60u) {
        ctx->pc = 0x353A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A5Cu;
        // 0x353a60: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353A64u;
        goto label_353a64;
    }
    ctx->pc = 0x353A5Cu;
    {
        const bool branch_taken_0x353a5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x353A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A5Cu;
        // 0x353a60: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353a5c) {
            ctx->pc = 0x353AC4u;
            goto label_353ac4;
        }
    }
    ctx->pc = 0x353A64u;
label_353a64:
    // 0x353a64: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x353a64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_353a68:
    // 0x353a68: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_353a6c:
    if (ctx->pc == 0x353A6Cu) {
        ctx->pc = 0x353A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A68u;
        // 0x353a6c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353A70u;
        goto label_353a70;
    }
    ctx->pc = 0x353A68u;
    {
        const bool branch_taken_0x353a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x353a68) {
            ctx->pc = 0x353A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x353A68u;
            // 0x353a6c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x353A80u;
            goto label_353a80;
        }
    }
    ctx->pc = 0x353A70u;
label_353a70:
    // 0x353a70: 0x50600014  beql        $v1, $zero, . + 4 + (0x14 << 2)
label_353a74:
    if (ctx->pc == 0x353A74u) {
        ctx->pc = 0x353A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A70u;
        // 0x353a74: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353A78u;
        goto label_353a78;
    }
    ctx->pc = 0x353A70u;
    {
        const bool branch_taken_0x353a70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x353a70) {
            ctx->pc = 0x353A74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x353A70u;
            // 0x353a74: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x353AC4u;
            goto label_353ac4;
        }
    }
    ctx->pc = 0x353A78u;
label_353a78:
    // 0x353a78: 0x10000012  b           . + 4 + (0x12 << 2)
label_353a7c:
    if (ctx->pc == 0x353A7Cu) {
        ctx->pc = 0x353A80u;
        goto label_353a80;
    }
    ctx->pc = 0x353A78u;
    {
        const bool branch_taken_0x353a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x353a78) {
            ctx->pc = 0x353AC4u;
            goto label_353ac4;
        }
    }
    ctx->pc = 0x353A80u;
label_353a80:
    // 0x353a80: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
label_353a84:
    if (ctx->pc == 0x353A84u) {
        ctx->pc = 0x353A88u;
        goto label_353a88;
    }
    ctx->pc = 0x353A80u;
    {
        const bool branch_taken_0x353a80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x353a80) {
            ctx->pc = 0x353AC4u;
            goto label_353ac4;
        }
    }
    ctx->pc = 0x353A88u;
label_353a88:
    // 0x353a88: 0xc115ad6  jal         func_456B58
label_353a8c:
    if (ctx->pc == 0x353A8Cu) {
        ctx->pc = 0x353A90u;
        goto label_353a90;
    }
    ctx->pc = 0x353A88u;
    SET_GPR_U32(ctx, 31, 0x353A90u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x353A88u, 0x353A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353A90u;
label_353a90:
    // 0x353a90: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x353a90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_353a94:
    // 0x353a94: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x353a94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_353a98:
    // 0x353a98: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x353a98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_353a9c:
    // 0x353a9c: 0xa0f809  jalr        $a1
label_353aa0:
    if (ctx->pc == 0x353AA0u) {
        ctx->pc = 0x353AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A9Cu;
        // 0x353aa0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353AA4u;
        goto label_353aa4;
    }
    ctx->pc = 0x353A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x353AA4u);
        ctx->pc = 0x353AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A9Cu;
        // 0x353aa0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353A9Cu, 0x353AA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x353AA4u;
label_353aa4:
    // 0x353aa4: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x353aa4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_353aa8:
    // 0x353aa8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x353aa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_353aac:
    // 0x353aac: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x353aacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_353ab0:
    // 0x353ab0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x353ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_353ab4:
    // 0x353ab4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x353ab4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_353ab8:
    // 0x353ab8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x353ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_353abc:
    // 0x353abc: 0x60f809  jalr        $v1
label_353ac0:
    if (ctx->pc == 0x353AC0u) {
        ctx->pc = 0x353AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353ABCu;
        // 0x353ac0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353AC4u;
        goto label_353ac4;
    }
    ctx->pc = 0x353ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x353AC4u);
        ctx->pc = 0x353AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353ABCu;
        // 0x353ac0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353ABCu, 0x353AC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x353AC4u;
label_353ac4:
    // 0x353ac4: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_353ac8:
    if (ctx->pc == 0x353AC8u) {
        ctx->pc = 0x353AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353AC4u;
        // 0x353ac8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353ACCu;
        goto label_353acc;
    }
    ctx->pc = 0x353AC4u;
    {
        const bool branch_taken_0x353ac4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x353AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353AC4u;
        // 0x353ac8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353ac4) {
            ctx->pc = 0x353AD8u;
            goto label_353ad8;
        }
    }
    ctx->pc = 0x353ACCu;
label_353acc:
    // 0x353acc: 0xc115d3c  jal         func_4574F0
label_353ad0:
    if (ctx->pc == 0x353AD0u) {
        ctx->pc = 0x353AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353ACCu;
        // 0x353ad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353AD4u;
        goto label_353ad4;
    }
    ctx->pc = 0x353ACCu;
    SET_GPR_U32(ctx, 31, 0x353AD4u);
    ctx->pc = 0x353AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353ACCu;
    // 0x353ad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x353ACCu, 0x353AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353AD4u;
label_353ad4:
    // 0x353ad4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x353ad4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_353ad8:
    // 0x353ad8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x353ad8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_353adc:
    // 0x353adc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x353adcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_353ae0:
    // 0x353ae0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353ae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_353ae4:
    // 0x353ae4: 0x3e00008  jr          $ra
label_353ae8:
    if (ctx->pc == 0x353AE8u) {
        ctx->pc = 0x353AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353AE4u;
        // 0x353ae8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353AECu;
        goto label_353aec;
    }
    ctx->pc = 0x353AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353AE4u;
        // 0x353ae8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353AECu;
label_353aec:
    // 0x353aec: 0x0  nop
    ctx->pc = 0x353aecu;
    // NOP
label_353af0:
    // 0x353af0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x353af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_353af4:
    // 0x353af4: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x353af4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_353af8:
    // 0x353af8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x353af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_353afc:
    // 0x353afc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_353b00:
    // 0x353b00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x353b00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_353b04:
    // 0x353b04: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x353b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_353b08:
    // 0x353b08: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x353b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_353b0c:
    // 0x353b0c: 0xc0fcae4  jal         func_3F2B90
label_353b10:
    if (ctx->pc == 0x353B10u) {
        ctx->pc = 0x353B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353B0Cu;
        // 0x353b10: 0x8c640034  lw          $a0, 0x34($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353B14u;
        goto label_353b14;
    }
    ctx->pc = 0x353B0Cu;
    SET_GPR_U32(ctx, 31, 0x353B14u);
    ctx->pc = 0x353B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353B0Cu;
    // 0x353b10: 0x8c640034  lw          $a0, 0x34($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2B90u, 0x353B0Cu, 0x353B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353B14u;
label_353b14:
    // 0x353b14: 0xc115d3c  jal         func_4574F0
label_353b18:
    if (ctx->pc == 0x353B18u) {
        ctx->pc = 0x353B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353B14u;
        // 0x353b18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353B1Cu;
        goto label_353b1c;
    }
    ctx->pc = 0x353B14u;
    SET_GPR_U32(ctx, 31, 0x353B1Cu);
    ctx->pc = 0x353B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353B14u;
    // 0x353b18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x353B14u, 0x353B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353B1Cu;
label_353b1c:
    // 0x353b1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x353b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_353b20:
    // 0x353b20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_353b24:
    // 0x353b24: 0x3e00008  jr          $ra
label_353b28:
    if (ctx->pc == 0x353B28u) {
        ctx->pc = 0x353B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353B24u;
        // 0x353b28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353B2Cu;
        goto label_353b2c;
    }
    ctx->pc = 0x353B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353B24u;
        // 0x353b28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353B2Cu;
label_353b2c:
    // 0x353b2c: 0x0  nop
    ctx->pc = 0x353b2cu;
    // NOP
}
