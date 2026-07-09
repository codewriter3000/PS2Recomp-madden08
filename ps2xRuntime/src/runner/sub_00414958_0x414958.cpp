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

// Function: sub_00414958
// Address: 0x414958 - 0x414f48
void sub_00414958_0x414958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00414958_0x414958");
#endif

    switch (ctx->pc) {
        case 0x41499cu: goto label_41499c;
        case 0x4149a4u: goto label_4149a4;
        case 0x4149b4u: goto label_4149b4;
        case 0x4149c4u: goto label_4149c4;
        case 0x4149d4u: goto label_4149d4;
        case 0x4149e4u: goto label_4149e4;
        case 0x4149f4u: goto label_4149f4;
        case 0x414a04u: goto label_414a04;
        case 0x414a14u: goto label_414a14;
        case 0x414a24u: goto label_414a24;
        case 0x414a34u: goto label_414a34;
        case 0x414a90u: goto label_414a90;
        case 0x414a9cu: goto label_414a9c;
        case 0x414ab0u: goto label_414ab0;
        case 0x414ac8u: goto label_414ac8;
        case 0x414ad8u: goto label_414ad8;
        case 0x414ae8u: goto label_414ae8;
        case 0x414b50u: goto label_414b50;
        case 0x414b5cu: goto label_414b5c;
        case 0x414b98u: goto label_414b98;
        case 0x414ba4u: goto label_414ba4;
        case 0x414bb4u: goto label_414bb4;
        case 0x414bccu: goto label_414bcc;
        case 0x414be0u: goto label_414be0;
        case 0x414bf0u: goto label_414bf0;
        case 0x414c00u: goto label_414c00;
        case 0x414c64u: goto label_414c64;
        case 0x414c7cu: goto label_414c7c;
        case 0x414c90u: goto label_414c90;
        case 0x414ca8u: goto label_414ca8;
        case 0x414cb8u: goto label_414cb8;
        case 0x414d28u: goto label_414d28;
        case 0x414d88u: goto label_414d88;
        case 0x414db4u: goto label_414db4;
        case 0x414dccu: goto label_414dcc;
        case 0x414de0u: goto label_414de0;
        case 0x414df8u: goto label_414df8;
        case 0x414e08u: goto label_414e08;
        case 0x414e18u: goto label_414e18;
        case 0x414e3cu: goto label_414e3c;
        case 0x414ea4u: goto label_414ea4;
        case 0x414ec0u: goto label_414ec0;
        case 0x414ed8u: goto label_414ed8;
        case 0x414ee8u: goto label_414ee8;
        case 0x414ef8u: goto label_414ef8;
        case 0x414f0cu: goto label_414f0c;
        case 0x414f18u: goto label_414f18;
        case 0x414f2cu: goto label_414f2c;
        default: break;
    }

    ctx->pc = 0x414958u;

    // 0x414958: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x414958u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x41495c: 0x8c632fb8  lw          $v1, 0x2FB8($v1)
    ctx->pc = 0x41495cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912FB8u));
    // 0x414960: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x414960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x414964: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x414964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x414968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x414968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41496c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41496cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x414970: 0x24427c50  addiu       $v0, $v0, 0x7C50
    ctx->pc = 0x414970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31824));
    // 0x414974: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x414974u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x414978: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x414978u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x41497c: 0x8c842fbc  lw          $a0, 0x2FBC($a0)
    ctx->pc = 0x41497cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912FBCu));
    // 0x414980: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x414980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x414984: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x414984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x414988: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x414988u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x41498c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x41498cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x414990: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x414990u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x414994: 0xc1935fc  jal         func_64D7F0
    ctx->pc = 0x414994u;
    SET_GPR_U32(ctx, 31, 0x41499Cu);
    ctx->pc = 0x414998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414994u;
    // 0x414998: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D7F0u, 0x414994u, 0x41499Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41499Cu;
label_41499c:
    // 0x41499c: 0xc19361c  jal         func_64D870
    ctx->pc = 0x41499Cu;
    SET_GPR_U32(ctx, 31, 0x4149A4u);
    ctx->pc = 0x4149A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41499Cu;
    // 0x4149a0: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D870u, 0x41499Cu, 0x4149A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4149A4u;
label_4149a4:
    // 0x4149a4: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x4149a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x4149a8: 0x3c045254  lui         $a0, 0x5254
    ctx->pc = 0x4149a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21076 << 16));
    // 0x4149ac: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x4149ACu;
    SET_GPR_U32(ctx, 31, 0x4149B4u);
    ctx->pc = 0x4149B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4149ACu;
    // 0x4149b0: 0x34845147  ori         $a0, $a0, 0x5147 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20807);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x4149ACu, 0x4149B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4149B4u;
label_4149b4:
    // 0x4149b4: 0x3c04454c  lui         $a0, 0x454C
    ctx->pc = 0x4149b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17740 << 16));
    // 0x4149b8: 0x2405012c  addiu       $a1, $zero, 0x12C
    ctx->pc = 0x4149b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x4149bc: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x4149BCu;
    SET_GPR_U32(ctx, 31, 0x4149C4u);
    ctx->pc = 0x4149C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4149BCu;
    // 0x4149c0: 0x34845147  ori         $a0, $a0, 0x5147 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20807);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x4149BCu, 0x4149C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4149C4u;
label_4149c4:
    // 0x4149c4: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x4149c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x4149c8: 0x3c044d49  lui         $a0, 0x4D49
    ctx->pc = 0x4149c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19785 << 16));
    // 0x4149cc: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x4149CCu;
    SET_GPR_U32(ctx, 31, 0x4149D4u);
    ctx->pc = 0x4149D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4149CCu;
    // 0x4149d0: 0x34845447  ori         $a0, $a0, 0x5447 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21575);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x4149CCu, 0x4149D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4149D4u;
label_4149d4:
    // 0x4149d4: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x4149d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x4149d8: 0x3c044754  lui         $a0, 0x4754
    ctx->pc = 0x4149d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18260 << 16));
    // 0x4149dc: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x4149DCu;
    SET_GPR_U32(ctx, 31, 0x4149E4u);
    ctx->pc = 0x4149E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4149DCu;
    // 0x4149e0: 0x34845047  ori         $a0, $a0, 0x5047 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20551);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x4149DCu, 0x4149E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4149E4u;
label_4149e4:
    // 0x4149e4: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x4149e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x4149e8: 0x3c04574f  lui         $a0, 0x574F
    ctx->pc = 0x4149e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22351 << 16));
    // 0x4149ec: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x4149ECu;
    SET_GPR_U32(ctx, 31, 0x4149F4u);
    ctx->pc = 0x4149F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4149ECu;
    // 0x4149f0: 0x34844447  ori         $a0, $a0, 0x4447 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17479);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x4149ECu, 0x4149F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4149F4u;
label_4149f4:
    // 0x4149f4: 0xc60c0020  lwc1        $f12, 0x20($s0)
    ctx->pc = 0x4149f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4149f8: 0x3c044754  lui         $a0, 0x4754
    ctx->pc = 0x4149f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18260 << 16));
    // 0x4149fc: 0xc1936ac  jal         func_64DAB0
    ctx->pc = 0x4149FCu;
    SET_GPR_U32(ctx, 31, 0x414A04u);
    ctx->pc = 0x414A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4149FCu;
    // 0x414a00: 0x34845947  ori         $a0, $a0, 0x5947 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22855);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DAB0u, 0x4149FCu, 0x414A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414A04u;
label_414a04:
    // 0x414a04: 0xc60c0030  lwc1        $f12, 0x30($s0)
    ctx->pc = 0x414a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x414a08: 0x3c045243  lui         $a0, 0x5243
    ctx->pc = 0x414a08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21059 << 16));
    // 0x414a0c: 0xc1936ac  jal         func_64DAB0
    ctx->pc = 0x414A0Cu;
    SET_GPR_U32(ctx, 31, 0x414A14u);
    ctx->pc = 0x414A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414A0Cu;
    // 0x414a10: 0x34845347  ori         $a0, $a0, 0x5347 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21319);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DAB0u, 0x414A0Cu, 0x414A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414A14u;
label_414a14:
    // 0x414a14: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x414a14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x414a18: 0x3c044f54  lui         $a0, 0x4F54
    ctx->pc = 0x414a18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20308 << 16));
    // 0x414a1c: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x414A1Cu;
    SET_GPR_U32(ctx, 31, 0x414A24u);
    ctx->pc = 0x414A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414A1Cu;
    // 0x414a20: 0x34844847  ori         $a0, $a0, 0x4847 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18503);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x414A1Cu, 0x414A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414A24u;
label_414a24:
    // 0x414a24: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x414a24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x414a28: 0x3c044f54  lui         $a0, 0x4F54
    ctx->pc = 0x414a28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20308 << 16));
    // 0x414a2c: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x414A2Cu;
    SET_GPR_U32(ctx, 31, 0x414A34u);
    ctx->pc = 0x414A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414A2Cu;
    // 0x414a30: 0x34844147  ori         $a0, $a0, 0x4147 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16711);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x414A2Cu, 0x414A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414A34u;
label_414a34:
    // 0x414a34: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x414a34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x414a38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x414a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x414a3c: 0x3e00008  jr          $ra
    ctx->pc = 0x414A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x414A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414A3Cu;
        // 0x414a40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x414A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x414A44u;
    // 0x414a44: 0x0  nop
    ctx->pc = 0x414a44u;
    // NOP
    // 0x414a48: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x414a48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x414a4c: 0x8c632fb8  lw          $v1, 0x2FB8($v1)
    ctx->pc = 0x414a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912FB8u));
    // 0x414a50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x414a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x414a54: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x414a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x414a58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x414a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x414a5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x414a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x414a60: 0x24427c50  addiu       $v0, $v0, 0x7C50
    ctx->pc = 0x414a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31824));
    // 0x414a64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x414a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x414a68: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x414a68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x414a6c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x414a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x414a70: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x414a70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x414a74: 0x8ca52fbc  lw          $a1, 0x2FBC($a1)
    ctx->pc = 0x414a74u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912FBCu));
    // 0x414a78: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x414a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x414a7c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x414a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x414a80: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x414a80u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x414a84: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x414a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x414a88: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414A88u;
    SET_GPR_U32(ctx, 31, 0x414A90u);
    ctx->pc = 0x414A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414A88u;
    // 0x414a8c: 0x8c510004  lw          $s1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414A88u, 0x414A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414A90u;
label_414a90:
    // 0x414a90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x414a90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414a94: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414A94u;
    SET_GPR_U32(ctx, 31, 0x414A9Cu);
    ctx->pc = 0x414A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414A94u;
    // 0x414a98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414A94u, 0x414A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414A9Cu;
label_414a9c:
    // 0x414a9c: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x414a9cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x414aa0: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x414AA0u;
    {
        const bool branch_taken_0x414aa0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x414AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414AA0u;
        // 0x414aa4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414aa0) {
            ctx->pc = 0x414AF4u;
            goto label_414af4;
        }
    }
    ctx->pc = 0x414AA8u;
    // 0x414aa8: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414AA8u;
    SET_GPR_U32(ctx, 31, 0x414AB0u);
    ctx->pc = 0x414AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414AA8u;
    // 0x414aac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414AA8u, 0x414AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414AB0u;
label_414ab0:
    // 0x414ab0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x414ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x414ab4: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x414ab4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x414ab8: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x414AB8u;
    {
        const bool branch_taken_0x414ab8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x414ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414AB8u;
        // 0x414abc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414ab8) {
            ctx->pc = 0x414AF4u;
            goto label_414af4;
        }
    }
    ctx->pc = 0x414AC0u;
    // 0x414ac0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x414AC0u;
    SET_GPR_U32(ctx, 31, 0x414AC8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x414AC0u, 0x414AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414AC8u;
label_414ac8:
    // 0x414ac8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x414AC8u;
    {
        const bool branch_taken_0x414ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x414ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414AC8u;
        // 0x414acc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414ac8) {
            ctx->pc = 0x414AF4u;
            goto label_414af4;
        }
    }
    ctx->pc = 0x414AD0u;
    // 0x414ad0: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x414AD0u;
    SET_GPR_U32(ctx, 31, 0x414AD8u);
    ctx->pc = 0x414AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414AD0u;
    // 0x414ad4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x414AD0u, 0x414AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414AD8u;
label_414ad8:
    // 0x414ad8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x414AD8u;
    {
        const bool branch_taken_0x414ad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x414ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414AD8u;
        // 0x414adc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414ad8) {
            ctx->pc = 0x414AF4u;
            goto label_414af4;
        }
    }
    ctx->pc = 0x414AE0u;
    // 0x414ae0: 0xc175e36  jal         func_5D78D8
    ctx->pc = 0x414AE0u;
    SET_GPR_U32(ctx, 31, 0x414AE8u);
    ctx->pc = 0x5D78D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D78D8u, 0x414AE0u, 0x414AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414AE8u;
label_414ae8:
    // 0x414ae8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x414AE8u;
    {
        const bool branch_taken_0x414ae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x414AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414AE8u;
        // 0x414aec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414ae8) {
            ctx->pc = 0x414AF4u;
            goto label_414af4;
        }
    }
    ctx->pc = 0x414AF0u;
    // 0x414af0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x414af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_414af4:
    // 0x414af4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x414af4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x414af8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x414af8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x414afc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x414afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x414b00: 0x3e00008  jr          $ra
    ctx->pc = 0x414B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x414B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414B00u;
        // 0x414b04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x414B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x414B08u;
    // 0x414b08: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x414b08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x414b0c: 0x8c632fb8  lw          $v1, 0x2FB8($v1)
    ctx->pc = 0x414b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912FB8u));
    // 0x414b10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x414b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x414b14: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x414b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x414b18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x414b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x414b1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x414b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x414b20: 0x24427c50  addiu       $v0, $v0, 0x7C50
    ctx->pc = 0x414b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31824));
    // 0x414b24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x414b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x414b28: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x414b28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x414b2c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x414b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x414b30: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x414b30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x414b34: 0x8ca52fbc  lw          $a1, 0x2FBC($a1)
    ctx->pc = 0x414b34u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912FBCu));
    // 0x414b38: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x414b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x414b3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x414b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414b40: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x414b40u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x414b44: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x414b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x414b48: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414B48u;
    SET_GPR_U32(ctx, 31, 0x414B50u);
    ctx->pc = 0x414B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414B48u;
    // 0x414b4c: 0x8c510004  lw          $s1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414B48u, 0x414B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414B50u;
label_414b50:
    // 0x414b50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x414b50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414b54: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414B54u;
    SET_GPR_U32(ctx, 31, 0x414B5Cu);
    ctx->pc = 0x414B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414B54u;
    // 0x414b58: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414B54u, 0x414B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414B5Cu;
label_414b5c:
    // 0x414b5c: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x414b5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x414b60: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x414B60u;
    {
        const bool branch_taken_0x414b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x414B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414B60u;
        // 0x414b64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414b60) {
            ctx->pc = 0x414C0Cu;
            goto label_414c0c;
        }
    }
    ctx->pc = 0x414B68u;
    // 0x414b68: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x414b68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x414b6c: 0x8c632fb8  lw          $v1, 0x2FB8($v1)
    ctx->pc = 0x414b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912FB8u));
    // 0x414b70: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x414b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x414b74: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x414B74u;
    {
        const bool branch_taken_0x414b74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x414b74) {
            ctx->pc = 0x414B78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x414B74u;
            // 0x414b78: 0x8f83584c  lw          $v1, 0x584C($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22604)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x414B84u;
            goto label_414b84;
        }
    }
    ctx->pc = 0x414B7Cu;
    // 0x414b7c: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x414B7Cu;
    {
        const bool branch_taken_0x414b7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x414B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414B7Cu;
        // 0x414b80: 0x8f83584c  lw          $v1, 0x584C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22604)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414b7c) {
            ctx->pc = 0x414BACu;
            goto label_414bac;
        }
    }
    ctx->pc = 0x414B84u;
label_414b84:
    // 0x414b84: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x414b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x414b88: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x414B88u;
    {
        const bool branch_taken_0x414b88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x414b88) {
            ctx->pc = 0x414BACu;
            goto label_414bac;
        }
    }
    ctx->pc = 0x414B90u;
    // 0x414b90: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414B90u;
    SET_GPR_U32(ctx, 31, 0x414B98u);
    ctx->pc = 0x414B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414B90u;
    // 0x414b94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414B90u, 0x414B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414B98u;
label_414b98:
    // 0x414b98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x414b98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414b9c: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414B9Cu;
    SET_GPR_U32(ctx, 31, 0x414BA4u);
    ctx->pc = 0x414BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414B9Cu;
    // 0x414ba0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414B9Cu, 0x414BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414BA4u;
label_414ba4:
    // 0x414ba4: 0x12020019  beq         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x414BA4u;
    {
        const bool branch_taken_0x414ba4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x414BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414BA4u;
        // 0x414ba8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414ba4) {
            ctx->pc = 0x414C0Cu;
            goto label_414c0c;
        }
    }
    ctx->pc = 0x414BACu;
label_414bac:
    // 0x414bac: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414BACu;
    SET_GPR_U32(ctx, 31, 0x414BB4u);
    ctx->pc = 0x414BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414BACu;
    // 0x414bb0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414BACu, 0x414BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414BB4u;
label_414bb4:
    // 0x414bb4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x414bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x414bb8: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x414bb8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x414bbc: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x414BBCu;
    {
        const bool branch_taken_0x414bbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x414BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414BBCu;
        // 0x414bc0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414bbc) {
            ctx->pc = 0x414C0Cu;
            goto label_414c0c;
        }
    }
    ctx->pc = 0x414BC4u;
    // 0x414bc4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x414BC4u;
    SET_GPR_U32(ctx, 31, 0x414BCCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x414BC4u, 0x414BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414BCCu;
label_414bcc:
    // 0x414bcc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x414bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x414bd0: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x414BD0u;
    {
        const bool branch_taken_0x414bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x414BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414BD0u;
        // 0x414bd4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414bd0) {
            ctx->pc = 0x414C0Cu;
            goto label_414c0c;
        }
    }
    ctx->pc = 0x414BD8u;
    // 0x414bd8: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x414BD8u;
    SET_GPR_U32(ctx, 31, 0x414BE0u);
    ctx->pc = 0x414BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414BD8u;
    // 0x414bdc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x414BD8u, 0x414BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414BE0u;
label_414be0:
    // 0x414be0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x414BE0u;
    {
        const bool branch_taken_0x414be0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x414be0) {
            ctx->pc = 0x414BF8u;
            goto label_414bf8;
        }
    }
    ctx->pc = 0x414BE8u;
    // 0x414be8: 0xc175e36  jal         func_5D78D8
    ctx->pc = 0x414BE8u;
    SET_GPR_U32(ctx, 31, 0x414BF0u);
    ctx->pc = 0x5D78D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D78D8u, 0x414BE8u, 0x414BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414BF0u;
label_414bf0:
    // 0x414bf0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x414BF0u;
    {
        const bool branch_taken_0x414bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x414BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414BF0u;
        // 0x414bf4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414bf0) {
            ctx->pc = 0x414C0Cu;
            goto label_414c0c;
        }
    }
    ctx->pc = 0x414BF8u;
label_414bf8:
    // 0x414bf8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x414BF8u;
    SET_GPR_U32(ctx, 31, 0x414C00u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x414BF8u, 0x414C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414C00u;
label_414c00:
    // 0x414c00: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x414c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x414c04: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x414c04u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x414c08: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x414c08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_414c0c:
    // 0x414c0c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x414c0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x414c10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x414c10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x414c14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x414c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x414c18: 0x3e00008  jr          $ra
    ctx->pc = 0x414C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x414C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414C18u;
        // 0x414c1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x414C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x414C20u;
    // 0x414c20: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x414c20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x414c24: 0x8c632fb8  lw          $v1, 0x2FB8($v1)
    ctx->pc = 0x414c24u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912FB8u));
    // 0x414c28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x414c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x414c2c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x414c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x414c30: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x414c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x414c34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x414c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x414c38: 0x24427c50  addiu       $v0, $v0, 0x7C50
    ctx->pc = 0x414c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31824));
    // 0x414c3c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x414c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x414c40: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x414c40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x414c44: 0x8ca52fbc  lw          $a1, 0x2FBC($a1)
    ctx->pc = 0x414c44u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912FBCu));
    // 0x414c48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x414c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x414c4c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x414c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x414c50: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x414c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x414c54: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x414c54u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x414c58: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x414c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x414c5c: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414C5Cu;
    SET_GPR_U32(ctx, 31, 0x414C64u);
    ctx->pc = 0x414C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414C5Cu;
    // 0x414c60: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414C5Cu, 0x414C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414C64u;
label_414c64:
    // 0x414c64: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x414c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x414c68: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x414c68u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x414c6c: 0x14600031  bnez        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x414C6Cu;
    {
        const bool branch_taken_0x414c6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x414C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414C6Cu;
        // 0x414c70: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414c6c) {
            ctx->pc = 0x414D34u;
            goto label_414d34;
        }
    }
    ctx->pc = 0x414C74u;
    // 0x414c74: 0xc187750  jal         func_61DD40
    ctx->pc = 0x414C74u;
    SET_GPR_U32(ctx, 31, 0x414C7Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x414C74u, 0x414C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414C7Cu;
label_414c7c:
    // 0x414c7c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x414c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x414c80: 0x1443002c  bne         $v0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x414C80u;
    {
        const bool branch_taken_0x414c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x414C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414C80u;
        // 0x414c84: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414c80) {
            ctx->pc = 0x414D34u;
            goto label_414d34;
        }
    }
    ctx->pc = 0x414C88u;
    // 0x414c88: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414C88u;
    SET_GPR_U32(ctx, 31, 0x414C90u);
    ctx->pc = 0x414C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414C88u;
    // 0x414c8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414C88u, 0x414C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414C90u;
label_414c90:
    // 0x414c90: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x414c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x414c94: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x414c94u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x414c98: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x414C98u;
    {
        const bool branch_taken_0x414c98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x414C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414C98u;
        // 0x414c9c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414c98) {
            ctx->pc = 0x414D34u;
            goto label_414d34;
        }
    }
    ctx->pc = 0x414CA0u;
    // 0x414ca0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x414CA0u;
    SET_GPR_U32(ctx, 31, 0x414CA8u);
    ctx->pc = 0x414CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414CA0u;
    // 0x414ca4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x414CA0u, 0x414CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414CA8u;
label_414ca8:
    // 0x414ca8: 0x1450001d  bne         $v0, $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x414CA8u;
    {
        const bool branch_taken_0x414ca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x414ca8) {
            ctx->pc = 0x414D20u;
            goto label_414d20;
        }
    }
    ctx->pc = 0x414CB0u;
    // 0x414cb0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x414CB0u;
    SET_GPR_U32(ctx, 31, 0x414CB8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x414CB0u, 0x414CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414CB8u;
label_414cb8:
    // 0x414cb8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x414cb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x414cbc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x414cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x414cc0: 0x8ca52fbc  lw          $a1, 0x2FBC($a1)
    ctx->pc = 0x414cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912FBCu));
    // 0x414cc4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x414cc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x414cc8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x414cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x414ccc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x414cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x414cd0: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x414cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x414cd4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x414cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x414cd8: 0x24847990  addiu       $a0, $a0, 0x7990
    ctx->pc = 0x414cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31120));
    // 0x414cdc: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x414cdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x414ce0: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x414ce0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x414ce4: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x414ce4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x414ce8: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x414ce8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x414cec: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x414cecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x414cf0: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x414cf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x414cf4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x414cf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x414cf8: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x414cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x414cfc: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x414cfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x414d00: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x414d00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x414d04: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x414d04u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x414d08: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x414d08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x414d0c: 0x0  nop
    ctx->pc = 0x414d0cu;
    // NOP
    // 0x414d10: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x414D10u;
    {
        const bool branch_taken_0x414d10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x414D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414D10u;
        // 0x414d14: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414d10) {
            ctx->pc = 0x414D34u;
            goto label_414d34;
        }
    }
    ctx->pc = 0x414D18u;
    // 0x414d18: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x414D18u;
    {
        const bool branch_taken_0x414d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x414D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414D18u;
        // 0x414d1c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414d18) {
            ctx->pc = 0x414D34u;
            goto label_414d34;
        }
    }
    ctx->pc = 0x414D20u;
label_414d20:
    // 0x414d20: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x414D20u;
    SET_GPR_U32(ctx, 31, 0x414D28u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x414D20u, 0x414D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414D28u;
label_414d28:
    // 0x414d28: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x414d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x414d2c: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x414d2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414d30: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x414d30u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_414d34:
    // 0x414d34: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x414d34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x414d38: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x414d38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414d3c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x414d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x414d40: 0x3e00008  jr          $ra
    ctx->pc = 0x414D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x414D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414D40u;
        // 0x414d44: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x414D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x414D48u;
    // 0x414d48: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x414d48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x414d4c: 0x8c632fb8  lw          $v1, 0x2FB8($v1)
    ctx->pc = 0x414d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912FB8u));
    // 0x414d50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x414d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x414d54: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x414d54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x414d58: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x414d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x414d5c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x414d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x414d60: 0x24427c50  addiu       $v0, $v0, 0x7C50
    ctx->pc = 0x414d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31824));
    // 0x414d64: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x414d64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x414d68: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x414d68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x414d6c: 0x8c842fbc  lw          $a0, 0x2FBC($a0)
    ctx->pc = 0x414d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912FBCu));
    // 0x414d70: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x414d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x414d74: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x414d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x414d78: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x414d78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x414d7c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x414d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x414d80: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x414D80u;
    SET_GPR_U32(ctx, 31, 0x414D88u);
    ctx->pc = 0x414D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414D80u;
    // 0x414d84: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x414D80u, 0x414D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414D88u;
label_414d88:
    // 0x414d88: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x414d88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x414d8c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x414d8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x414d90: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x414d90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x414d94: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x414d94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x414d98: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x414d98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x414d9c: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x414d9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x414da0: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x414da0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x414da4: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x414da4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x414da8: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x414da8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x414dac: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414DACu;
    SET_GPR_U32(ctx, 31, 0x414DB4u);
    ctx->pc = 0x414DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414DACu;
    // 0x414db0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414DACu, 0x414DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414DB4u;
label_414db4:
    // 0x414db4: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x414db4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x414db8: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x414db8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x414dbc: 0x14600023  bnez        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x414DBCu;
    {
        const bool branch_taken_0x414dbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x414DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414DBCu;
        // 0x414dc0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414dbc) {
            ctx->pc = 0x414E4Cu;
            goto label_414e4c;
        }
    }
    ctx->pc = 0x414DC4u;
    // 0x414dc4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x414DC4u;
    SET_GPR_U32(ctx, 31, 0x414DCCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x414DC4u, 0x414DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414DCCu;
label_414dcc:
    // 0x414dcc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x414dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x414dd0: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x414DD0u;
    {
        const bool branch_taken_0x414dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x414dd0) {
            ctx->pc = 0x414DF0u;
            goto label_414df0;
        }
    }
    ctx->pc = 0x414DD8u;
    // 0x414dd8: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x414DD8u;
    SET_GPR_U32(ctx, 31, 0x414DE0u);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x414DD8u, 0x414DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414DE0u;
label_414de0:
    // 0x414de0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x414de0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x414de4: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x414de4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x414de8: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x414DE8u;
    {
        const bool branch_taken_0x414de8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x414DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414DE8u;
        // 0x414dec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414de8) {
            ctx->pc = 0x414E4Cu;
            goto label_414e4c;
        }
    }
    ctx->pc = 0x414DF0u;
label_414df0:
    // 0x414df0: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x414DF0u;
    SET_GPR_U32(ctx, 31, 0x414DF8u);
    ctx->pc = 0x414DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414DF0u;
    // 0x414df4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x414DF0u, 0x414DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414DF8u;
label_414df8:
    // 0x414df8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x414DF8u;
    {
        const bool branch_taken_0x414df8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x414df8) {
            ctx->pc = 0x414E10u;
            goto label_414e10;
        }
    }
    ctx->pc = 0x414E00u;
    // 0x414e00: 0xc175e36  jal         func_5D78D8
    ctx->pc = 0x414E00u;
    SET_GPR_U32(ctx, 31, 0x414E08u);
    ctx->pc = 0x5D78D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D78D8u, 0x414E00u, 0x414E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414E08u;
label_414e08:
    // 0x414e08: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x414E08u;
    {
        const bool branch_taken_0x414e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x414E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414E08u;
        // 0x414e0c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414e08) {
            ctx->pc = 0x414E4Cu;
            goto label_414e4c;
        }
    }
    ctx->pc = 0x414E10u;
label_414e10:
    // 0x414e10: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x414E10u;
    SET_GPR_U32(ctx, 31, 0x414E18u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x414E10u, 0x414E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414E18u;
label_414e18:
    // 0x414e18: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x414E18u;
    {
        const bool branch_taken_0x414e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x414E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414E18u;
        // 0x414e1c: 0x8f835854  lw          $v1, 0x5854($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414e18) {
            ctx->pc = 0x414E34u;
            goto label_414e34;
        }
    }
    ctx->pc = 0x414E20u;
    // 0x414e20: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x414e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x414e24: 0x2442ffe2  addiu       $v0, $v0, -0x1E
    ctx->pc = 0x414e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967266));
    // 0x414e28: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x414e28u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x414e2c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x414E2Cu;
    {
        const bool branch_taken_0x414e2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x414E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414E2Cu;
        // 0x414e30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414e2c) {
            ctx->pc = 0x414E4Cu;
            goto label_414e4c;
        }
    }
    ctx->pc = 0x414E34u;
label_414e34:
    // 0x414e34: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x414E34u;
    SET_GPR_U32(ctx, 31, 0x414E3Cu);
    ctx->pc = 0x414E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414E34u;
    // 0x414e38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x414E34u, 0x414E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414E3Cu;
label_414e3c:
    // 0x414e3c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x414e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x414e40: 0x2463ffe2  addiu       $v1, $v1, -0x1E
    ctx->pc = 0x414e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967266));
    // 0x414e44: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x414e44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x414e48: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x414e48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_414e4c:
    // 0x414e4c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x414e4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x414e50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x414e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x414e54: 0x3e00008  jr          $ra
    ctx->pc = 0x414E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x414E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414E54u;
        // 0x414e58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x414E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x414E5Cu;
    // 0x414e5c: 0x0  nop
    ctx->pc = 0x414e5cu;
    // NOP
    // 0x414e60: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x414e60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x414e64: 0x8c632fb8  lw          $v1, 0x2FB8($v1)
    ctx->pc = 0x414e64u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912FB8u));
    // 0x414e68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x414e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x414e6c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x414e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x414e70: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x414e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x414e74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x414e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x414e78: 0x24427c50  addiu       $v0, $v0, 0x7C50
    ctx->pc = 0x414e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31824));
    // 0x414e7c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x414e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x414e80: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x414e80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x414e84: 0x8ca52fbc  lw          $a1, 0x2FBC($a1)
    ctx->pc = 0x414e84u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912FBCu));
    // 0x414e88: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x414e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x414e8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x414e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414e90: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x414e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x414e94: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x414e94u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x414e98: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x414e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x414e9c: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414E9Cu;
    SET_GPR_U32(ctx, 31, 0x414EA4u);
    ctx->pc = 0x414EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414E9Cu;
    // 0x414ea0: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414E9Cu, 0x414EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414EA4u;
label_414ea4:
    // 0x414ea4: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x414ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x414ea8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x414ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x414eac: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x414eacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x414eb0: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x414EB0u;
    {
        const bool branch_taken_0x414eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x414EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414EB0u;
        // 0x414eb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414eb0) {
            ctx->pc = 0x414F38u;
            goto label_414f38;
        }
    }
    ctx->pc = 0x414EB8u;
    // 0x414eb8: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414EB8u;
    SET_GPR_U32(ctx, 31, 0x414EC0u);
    ctx->pc = 0x414EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414EB8u;
    // 0x414ebc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414EB8u, 0x414EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414EC0u;
label_414ec0:
    // 0x414ec0: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x414ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x414ec4: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x414ec4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x414ec8: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x414EC8u;
    {
        const bool branch_taken_0x414ec8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x414ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414EC8u;
        // 0x414ecc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414ec8) {
            ctx->pc = 0x414F38u;
            goto label_414f38;
        }
    }
    ctx->pc = 0x414ED0u;
    // 0x414ed0: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x414ED0u;
    SET_GPR_U32(ctx, 31, 0x414ED8u);
    ctx->pc = 0x414ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414ED0u;
    // 0x414ed4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x414ED0u, 0x414ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414ED8u;
label_414ed8:
    // 0x414ed8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x414ED8u;
    {
        const bool branch_taken_0x414ed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x414ed8) {
            ctx->pc = 0x414EF0u;
            goto label_414ef0;
        }
    }
    ctx->pc = 0x414EE0u;
    // 0x414ee0: 0xc175e36  jal         func_5D78D8
    ctx->pc = 0x414EE0u;
    SET_GPR_U32(ctx, 31, 0x414EE8u);
    ctx->pc = 0x5D78D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D78D8u, 0x414EE0u, 0x414EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414EE8u;
label_414ee8:
    // 0x414ee8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x414EE8u;
    {
        const bool branch_taken_0x414ee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x414EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414EE8u;
        // 0x414eec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414ee8) {
            ctx->pc = 0x414F38u;
            goto label_414f38;
        }
    }
    ctx->pc = 0x414EF0u;
label_414ef0:
    // 0x414ef0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x414EF0u;
    SET_GPR_U32(ctx, 31, 0x414EF8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x414EF0u, 0x414EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414EF8u;
label_414ef8:
    // 0x414ef8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x414ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x414efc: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x414EFCu;
    {
        const bool branch_taken_0x414efc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x414F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414EFCu;
        // 0x414f00: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414efc) {
            ctx->pc = 0x414F38u;
            goto label_414f38;
        }
    }
    ctx->pc = 0x414F04u;
    // 0x414f04: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414F04u;
    SET_GPR_U32(ctx, 31, 0x414F0Cu);
    ctx->pc = 0x414F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414F04u;
    // 0x414f08: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414F04u, 0x414F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414F0Cu;
label_414f0c:
    // 0x414f0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x414f0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414f10: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414F10u;
    SET_GPR_U32(ctx, 31, 0x414F18u);
    ctx->pc = 0x414F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414F10u;
    // 0x414f14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414F10u, 0x414F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414F18u;
label_414f18:
    // 0x414f18: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x414f18u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x414f1c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x414F1Cu;
    {
        const bool branch_taken_0x414f1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x414F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414F1Cu;
        // 0x414f20: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414f1c) {
            ctx->pc = 0x414F38u;
            goto label_414f38;
        }
    }
    ctx->pc = 0x414F24u;
    // 0x414f24: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x414F24u;
    SET_GPR_U32(ctx, 31, 0x414F2Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x414F24u, 0x414F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414F2Cu;
label_414f2c:
    // 0x414f2c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x414f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x414f30: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x414f30u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x414f34: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x414f34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_414f38:
    // 0x414f38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x414f38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x414f3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x414f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x414f40: 0x3e00008  jr          $ra
    ctx->pc = 0x414F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x414F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414F40u;
        // 0x414f44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x414F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x414F48u;
}
