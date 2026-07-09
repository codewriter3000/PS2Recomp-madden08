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

// Function: FUN_007d45a8
// Address: 0x7d45a8 - 0x7d4c70
void FUN_007d45a8_0x7d45a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d45a8_0x7d45a8");
#endif

    switch (ctx->pc) {
        case 0x7d45fcu: goto label_7d45fc;
        case 0x7d460cu: goto label_7d460c;
        case 0x7d4620u: goto label_7d4620;
        case 0x7d4638u: goto label_7d4638;
        case 0x7d464cu: goto label_7d464c;
        case 0x7d4658u: goto label_7d4658;
        case 0x7d467cu: goto label_7d467c;
        case 0x7d4718u: goto label_7d4718;
        case 0x7d473cu: goto label_7d473c;
        case 0x7d474cu: goto label_7d474c;
        case 0x7d475cu: goto label_7d475c;
        case 0x7d4780u: goto label_7d4780;
        case 0x7d4794u: goto label_7d4794;
        case 0x7d47b0u: goto label_7d47b0;
        case 0x7d47e8u: goto label_7d47e8;
        case 0x7d4810u: goto label_7d4810;
        case 0x7d4824u: goto label_7d4824;
        case 0x7d4840u: goto label_7d4840;
        case 0x7d4898u: goto label_7d4898;
        case 0x7d48acu: goto label_7d48ac;
        case 0x7d48b4u: goto label_7d48b4;
        case 0x7d48d0u: goto label_7d48d0;
        case 0x7d4924u: goto label_7d4924;
        case 0x7d492cu: goto label_7d492c;
        case 0x7d4944u: goto label_7d4944;
        case 0x7d4958u: goto label_7d4958;
        case 0x7d4978u: goto label_7d4978;
        case 0x7d49a0u: goto label_7d49a0;
        case 0x7d49d4u: goto label_7d49d4;
        case 0x7d49fcu: goto label_7d49fc;
        case 0x7d4a1cu: goto label_7d4a1c;
        case 0x7d4a28u: goto label_7d4a28;
        case 0x7d4a38u: goto label_7d4a38;
        case 0x7d4a40u: goto label_7d4a40;
        case 0x7d4a58u: goto label_7d4a58;
        case 0x7d4a70u: goto label_7d4a70;
        case 0x7d4a8cu: goto label_7d4a8c;
        case 0x7d4ab8u: goto label_7d4ab8;
        case 0x7d4ad8u: goto label_7d4ad8;
        case 0x7d4afcu: goto label_7d4afc;
        case 0x7d4b10u: goto label_7d4b10;
        case 0x7d4b44u: goto label_7d4b44;
        case 0x7d4b70u: goto label_7d4b70;
        case 0x7d4b94u: goto label_7d4b94;
        case 0x7d4ba0u: goto label_7d4ba0;
        case 0x7d4bb0u: goto label_7d4bb0;
        case 0x7d4bb8u: goto label_7d4bb8;
        case 0x7d4bd0u: goto label_7d4bd0;
        case 0x7d4bd8u: goto label_7d4bd8;
        case 0x7d4bf4u: goto label_7d4bf4;
        case 0x7d4bfcu: goto label_7d4bfc;
        case 0x7d4c20u: goto label_7d4c20;
        default: break;
    }

    ctx->pc = 0x7d45a8u;

    // 0x7d45a8: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x7d45a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x7d45ac: 0x93821e3c  lbu         $v0, 0x1E3C($gp)
    ctx->pc = 0x7d45acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7740)));
    // 0x7d45b0: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x7d45b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x7d45b4: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x7d45b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x7d45b8: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x7d45b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x7d45bc: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x7d45bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x7d45c0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7d45c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d45c4: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x7d45c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
    // 0x7d45c8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7d45c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d45cc: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x7d45ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x7d45d0: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x7d45d0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d45d4: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x7d45d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x7d45d8: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x7d45d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
    // 0x7d45dc: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x7d45dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
    // 0x7d45e0: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x7d45e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
    // 0x7d45e4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x7d45e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x7d45e8: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x7d45e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x7d45ec: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x7D45ECu;
    {
        const bool branch_taken_0x7d45ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D45F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D45ECu;
        // 0x7d45f0: 0xafa00094  sw          $zero, 0x94($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d45ec) {
            ctx->pc = 0x7D4660u;
            goto label_7d4660;
        }
    }
    ctx->pc = 0x7D45F4u;
    // 0x7d45f4: 0xc1f6b0c  jal         func_7DAC30
    ctx->pc = 0x7D45F4u;
    SET_GPR_U32(ctx, 31, 0x7D45FCu);
    ctx->pc = 0x7D45F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D45F4u;
    // 0x7d45f8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAC30u, 0x7D45F4u, 0x7D45FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D45FCu;
label_7d45fc:
    // 0x7d45fc: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7D45FCu;
    {
        const bool branch_taken_0x7d45fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D45FCu;
        // 0x7d4600: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d45fc) {
            ctx->pc = 0x7D4660u;
            goto label_7d4660;
        }
    }
    ctx->pc = 0x7D4604u;
    // 0x7d4604: 0xc1f6b30  jal         func_7DACC0
    ctx->pc = 0x7D4604u;
    SET_GPR_U32(ctx, 31, 0x7D460Cu);
    ctx->pc = 0x7D4608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4604u;
    // 0x7d4608: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DACC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DACC0u, 0x7D4604u, 0x7D460Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D460Cu;
label_7d460c:
    // 0x7d460c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7d460cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4610: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D4610u;
    {
        const bool branch_taken_0x7d4610 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x7D4614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4610u;
        // 0x7d4614: 0xafa2008c  sw          $v0, 0x8C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4610) {
            ctx->pc = 0x7D4628u;
            goto label_7d4628;
        }
    }
    ctx->pc = 0x7D4618u;
    // 0x7d4618: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7D4618u;
    SET_GPR_U32(ctx, 31, 0x7D4620u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7D4618u, 0x7D4620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4620u;
label_7d4620:
    // 0x7d4620: 0x10000186  b           . + 4 + (0x186 << 2)
    ctx->pc = 0x7D4620u;
    {
        const bool branch_taken_0x7d4620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4620u;
        // 0x7d4624: 0xafa20090  sw          $v0, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4620) {
            ctx->pc = 0x7D4C3Cu;
            goto label_7d4c3c;
        }
    }
    ctx->pc = 0x7D4628u;
label_7d4628:
    // 0x7d4628: 0x8ec50000  lw          $a1, 0x0($s6)
    ctx->pc = 0x7d4628u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x7d462c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d462cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4630: 0xc1edb98  jal         func_7B6E60
    ctx->pc = 0x7D4630u;
    SET_GPR_U32(ctx, 31, 0x7D4638u);
    ctx->pc = 0x7D4634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4630u;
    // 0x7d4634: 0x8fa60080  lw          $a2, 0x80($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6E60u, 0x7D4630u, 0x7D4638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4638u;
label_7d4638:
    // 0x7d4638: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x7d4638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7d463c: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D463Cu;
    {
        const bool branch_taken_0x7d463c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7d463c) {
            ctx->pc = 0x7D4650u;
            goto label_7d4650;
        }
    }
    ctx->pc = 0x7D4644u;
    // 0x7d4644: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7D4644u;
    SET_GPR_U32(ctx, 31, 0x7D464Cu);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7D4644u, 0x7D464Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D464Cu;
label_7d464c:
    // 0x7d464c: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x7d464cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
label_7d4650:
    // 0x7d4650: 0xc1edb36  jal         func_7B6CD8
    ctx->pc = 0x7D4650u;
    SET_GPR_U32(ctx, 31, 0x7D4658u);
    ctx->pc = 0x7D4654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4650u;
    // 0x7d4654: 0x8fa4008c  lw          $a0, 0x8C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6CD8u, 0x7D4650u, 0x7D4658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4658u;
label_7d4658:
    // 0x7d4658: 0x10000179  b           . + 4 + (0x179 << 2)
    ctx->pc = 0x7D4658u;
    {
        const bool branch_taken_0x7d4658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4658u;
        // 0x7d465c: 0x8fa20090  lw          $v0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4658) {
            ctx->pc = 0x7D4C40u;
            goto label_7d4c40;
        }
    }
    ctx->pc = 0x7D4660u;
label_7d4660:
    // 0x7d4660: 0x27b00084  addiu       $s0, $sp, 0x84
    ctx->pc = 0x7d4660u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x7d4664: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x7d4664u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4668: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7d4668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d466c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7d466cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4670: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7d4670u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4674: 0xc1f4f80  jal         func_7D3E00
    ctx->pc = 0x7D4674u;
    SET_GPR_U32(ctx, 31, 0x7D467Cu);
    ctx->pc = 0x7D4678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4674u;
    // 0x7d4678: 0x27a70088  addiu       $a3, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3E00u, 0x7D4674u, 0x7D467Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D467Cu;
label_7d467c:
    // 0x7d467c: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x7d467cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x7d4680: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x7d4680u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4684: 0x8e43003c  lw          $v1, 0x3C($s2)
    ctx->pc = 0x7d4684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
    // 0x7d4688: 0x8e440060  lw          $a0, 0x60($s2)
    ctx->pc = 0x7d4688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
    // 0x7d468c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d468cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7d4690: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x7d4690u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4694: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D4694u;
    {
        const bool branch_taken_0x7d4694 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4694u;
        // 0x7d4698: 0xafa20084  sw          $v0, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4694) {
            ctx->pc = 0x7D46A8u;
            goto label_7d46a8;
        }
    }
    ctx->pc = 0x7D469Cu;
    // 0x7d469c: 0x931021  addu        $v0, $a0, $s3
    ctx->pc = 0x7d469cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x7d46a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7D46A0u;
    {
        const bool branch_taken_0x7d46a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D46A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D46A0u;
        // 0x7d46a4: 0x90550000  lbu         $s5, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d46a0) {
            ctx->pc = 0x7D46ACu;
            goto label_7d46ac;
        }
    }
    ctx->pc = 0x7D46A8u;
label_7d46a8:
    // 0x7d46a8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7d46a8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d46ac:
    // 0x7d46ac: 0x96430064  lhu         $v1, 0x64($s2)
    ctx->pc = 0x7d46acu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x7d46b0: 0x2462fffe  addiu       $v0, $v1, -0x2
    ctx->pc = 0x7d46b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x7d46b4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7d46b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7d46b8: 0x54400101  bnel        $v0, $zero, . + 4 + (0x101 << 2)
    ctx->pc = 0x7D46B8u;
    {
        const bool branch_taken_0x7d46b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d46b8) {
            ctx->pc = 0x7D46BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D46B8u;
            // 0x7d46bc: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D4AC0u;
            goto label_7d4ac0;
        }
    }
    ctx->pc = 0x7D46C0u;
    // 0x7d46c0: 0x93821e2c  lbu         $v0, 0x1E2C($gp)
    ctx->pc = 0x7d46c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7724)));
    // 0x7d46c4: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x7D46C4u;
    {
        const bool branch_taken_0x7d46c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d46c4) {
            ctx->pc = 0x7D46C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D46C4u;
            // 0x7d46c8: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D4724u;
            goto label_7d4724;
        }
    }
    ctx->pc = 0x7D46CCu;
    // 0x7d46cc: 0x8e450090  lw          $a1, 0x90($s2)
    ctx->pc = 0x7d46ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x7d46d0: 0x4a00013  bltz        $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x7D46D0u;
    {
        const bool branch_taken_0x7d46d0 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x7D46D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D46D0u;
        // 0x7d46d4: 0x131880  sll         $v1, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d46d0) {
            ctx->pc = 0x7D4720u;
            goto label_7d4720;
        }
    }
    ctx->pc = 0x7D46D8u;
    // 0x7d46d8: 0x8e420094  lw          $v0, 0x94($s2)
    ctx->pc = 0x7d46d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 148)));
    // 0x7d46dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7d46dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7d46e0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7d46e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7d46e4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D46E4u;
    {
        const bool branch_taken_0x7d46e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d46e4) {
            ctx->pc = 0x7D46E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D46E4u;
            // 0x7d46e8: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D46F8u;
            goto label_7d46f8;
        }
    }
    ctx->pc = 0x7D46ECu;
    // 0x7d46ec: 0xafa5008c  sw          $a1, 0x8C($sp)
    ctx->pc = 0x7d46ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 5));
    // 0x7d46f0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7D46F0u;
    {
        const bool branch_taken_0x7d46f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D46F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D46F0u;
        // 0x7d46f4: 0xafa00094  sw          $zero, 0x94($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d46f0) {
            ctx->pc = 0x7D473Cu;
            goto label_7d473c;
        }
    }
    ctx->pc = 0x7D46F8u;
label_7d46f8:
    // 0x7d46f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7d46f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d46fc: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x7d46fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7d4700: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d4700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d4704: 0xafa30094  sw          $v1, 0x94($sp)
    ctx->pc = 0x7d4704u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 3));
    // 0x7d4708: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7d4708u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d470c: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x7d470cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x7d4710: 0xc1f6968  jal         func_7DA5A0
    ctx->pc = 0x7D4710u;
    SET_GPR_U32(ctx, 31, 0x7D4718u);
    ctx->pc = 0x7D4714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4710u;
    // 0x7d4714: 0x27a7008c  addiu       $a3, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DA5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA5A0u, 0x7D4710u, 0x7D4718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4718u;
label_7d4718:
    // 0x7d4718: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7D4718u;
    {
        const bool branch_taken_0x7d4718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D471Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4718u;
        // 0x7d471c: 0x8fa4008c  lw          $a0, 0x8C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4718) {
            ctx->pc = 0x7D4740u;
            goto label_7d4740;
        }
    }
    ctx->pc = 0x7D4720u;
label_7d4720:
    // 0x7d4720: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7d4720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7d4724:
    // 0x7d4724: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d4724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d4728: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x7d4728u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7d472c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7d472cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4730: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x7d4730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x7d4734: 0xc1f6968  jal         func_7DA5A0
    ctx->pc = 0x7D4734u;
    SET_GPR_U32(ctx, 31, 0x7D473Cu);
    ctx->pc = 0x7D4738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4734u;
    // 0x7d4738: 0x27a7008c  addiu       $a3, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DA5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA5A0u, 0x7D4734u, 0x7D473Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D473Cu;
label_7d473c:
    // 0x7d473c: 0x8fa4008c  lw          $a0, 0x8C($sp)
    ctx->pc = 0x7d473cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
label_7d4740:
    // 0x7d4740: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d4740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4744: 0xc1edb4a  jal         func_7B6D28
    ctx->pc = 0x7D4744u;
    SET_GPR_U32(ctx, 31, 0x7D474Cu);
    ctx->pc = 0x7D4748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4744u;
    // 0x7d4748: 0x8fa50084  lw          $a1, 0x84($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6D28u, 0x7D4744u, 0x7D474Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D474Cu;
label_7d474c:
    // 0x7d474c: 0x12a000c4  beqz        $s5, . + 4 + (0xC4 << 2)
    ctx->pc = 0x7D474Cu;
    {
        const bool branch_taken_0x7d474c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D474Cu;
        // 0x7d4750: 0x8fa4008c  lw          $a0, 0x8C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d474c) {
            ctx->pc = 0x7D4A60u;
            goto label_7d4a60;
        }
    }
    ctx->pc = 0x7D4754u;
    // 0x7d4754: 0xc20f4d4  jal         func_83D350
    ctx->pc = 0x7D4754u;
    SET_GPR_U32(ctx, 31, 0x7D475Cu);
    ctx->pc = 0x7D4758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4754u;
    // 0x7d4758: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D350u, 0x7D4754u, 0x7D475Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D475Cu;
label_7d475c:
    // 0x7d475c: 0x10400075  beqz        $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x7D475Cu;
    {
        const bool branch_taken_0x7d475c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D475Cu;
        // 0x7d4760: 0x93821e2c  lbu         $v0, 0x1E2C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7724)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d475c) {
            ctx->pc = 0x7D4934u;
            goto label_7d4934;
        }
    }
    ctx->pc = 0x7D4764u;
    // 0x7d4764: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x7D4764u;
    {
        const bool branch_taken_0x7d4764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4764u;
        // 0x7d4768: 0x8fa20094  lw          $v0, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4764) {
            ctx->pc = 0x7D48BCu;
            goto label_7d48bc;
        }
    }
    ctx->pc = 0x7D476Cu;
    // 0x7d476c: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x7D476Cu;
    {
        const bool branch_taken_0x7d476c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D476Cu;
        // 0x7d4770: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d476c) {
            ctx->pc = 0x7D48BCu;
            goto label_7d48bc;
        }
    }
    ctx->pc = 0x7D4774u;
    // 0x7d4774: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d4774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4778: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7D4778u;
    SET_GPR_U32(ctx, 31, 0x7D4780u);
    ctx->pc = 0x7D477Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4778u;
    // 0x7d477c: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D4778u, 0x7D4780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4780u;
label_7d4780:
    // 0x7d4780: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x7d4780u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7d4784: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d4784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4788: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d4788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d478c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7D478Cu;
    SET_GPR_U32(ctx, 31, 0x7D4794u);
    ctx->pc = 0x7D4790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D478Cu;
    // 0x7d4790: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D478Cu, 0x7D4794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4794u;
label_7d4794:
    // 0x7d4794: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x7d4794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x7d4798: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d4798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d479c: 0x8f861e40  lw          $a2, 0x1E40($gp)
    ctx->pc = 0x7d479cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
    // 0x7d47a0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d47a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d47a4: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x7d47a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d47a8: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7D47A8u;
    SET_GPR_U32(ctx, 31, 0x7D47B0u);
    ctx->pc = 0x7D47ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D47A8u;
    // 0x7d47ac: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D47A8u, 0x7D47B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D47B0u;
label_7d47b0:
    // 0x7d47b0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7d47b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d47b4: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x7d47b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x7d47b8: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x7d47b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7d47bc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x7d47bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d47c0: 0x8fa4008c  lw          $a0, 0x8C($sp)
    ctx->pc = 0x7d47c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x7d47c4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7d47c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d47c8: 0x8fa60088  lw          $a2, 0x88($sp)
    ctx->pc = 0x7d47c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x7d47cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d47ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d47d0: 0xa3a80038  sb          $t0, 0x38($sp)
    ctx->pc = 0x7d47d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 8));
    // 0x7d47d4: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x7d47d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x7d47d8: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x7d47d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x7d47dc: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x7d47dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    // 0x7d47e0: 0xc1edb98  jal         func_7B6E60
    ctx->pc = 0x7D47E0u;
    SET_GPR_U32(ctx, 31, 0x7D47E8u);
    ctx->pc = 0x7D47E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D47E0u;
    // 0x7d47e4: 0xa3a00018  sb          $zero, 0x18($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6E60u, 0x7D47E0u, 0x7D47E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D47E8u;
label_7d47e8:
    // 0x7d47e8: 0x8fa80088  lw          $t0, 0x88($sp)
    ctx->pc = 0x7d47e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x7d47ec: 0x48102a  slt         $v0, $v0, $t0
    ctx->pc = 0x7d47ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x7d47f0: 0x144000f7  bnez        $v0, . + 4 + (0xF7 << 2)
    ctx->pc = 0x7D47F0u;
    {
        const bool branch_taken_0x7d47f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D47F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D47F0u;
        // 0x7d47f4: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d47f0) {
            ctx->pc = 0x7D4BD0u;
            goto label_7d4bd0;
        }
    }
    ctx->pc = 0x7D47F8u;
    // 0x7d47f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7d47f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d47fc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7d47fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4800: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x7d4800u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4804: 0xafa00094  sw          $zero, 0x94($sp)
    ctx->pc = 0x7d4804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
    // 0x7d4808: 0xc1f6a78  jal         func_7DA9E0
    ctx->pc = 0x7D4808u;
    SET_GPR_U32(ctx, 31, 0x7D4810u);
    ctx->pc = 0x7D480Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4808u;
    // 0x7d480c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DA9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA9E0u, 0x7D4808u, 0x7D4810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4810u;
label_7d4810:
    // 0x7d4810: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7d4810u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4814: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7d4814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4818: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7d4818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d481c: 0xc20f4e2  jal         func_83D388
    ctx->pc = 0x7D481Cu;
    SET_GPR_U32(ctx, 31, 0x7D4824u);
    ctx->pc = 0x7D4820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D481Cu;
    // 0x7d4820: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D388u, 0x7D481Cu, 0x7D4824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4824u;
label_7d4824:
    // 0x7d4824: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7d4824u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4828: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x7d4828u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x7d482c: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7D482Cu;
    {
        const bool branch_taken_0x7d482c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D4830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D482Cu;
        // 0x7d4830: 0x34158000  ori         $s5, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d482c) {
            ctx->pc = 0x7D48A4u;
            goto label_7d48a4;
        }
    }
    ctx->pc = 0x7D4834u;
    // 0x7d4834: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x7d4834u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d4838: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x7d4838u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7d483c: 0x0  nop
    ctx->pc = 0x7d483cu;
    // NOP
label_7d4840:
    // 0x7d4840: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7d4840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4844: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x7d4844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x7d4848: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x7d4848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7d484c: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x7d484cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7d4850: 0x711823  subu        $v1, $v1, $s1
    ctx->pc = 0x7d4850u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x7d4854: 0x2a3102b  sltu        $v0, $s5, $v1
    ctx->pc = 0x7d4854u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7d4858: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x7d4858u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x7d485c: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x7d485cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x7d4860: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7d4860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7d4864: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x7d4864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x7d4868: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7d4868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7d486c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7d486cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7d4870: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7d4870u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7d4874: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7D4874u;
    {
        const bool branch_taken_0x7d4874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d4874) {
            ctx->pc = 0x7D4878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D4874u;
            // 0x7d4878: 0xa0970018  sb          $s7, 0x18($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D487Cu;
            goto label_7d487c;
        }
    }
    ctx->pc = 0x7D487Cu;
label_7d487c:
    // 0x7d487c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x7d487cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7d4880: 0x2911821  addu        $v1, $s4, $s1
    ctx->pc = 0x7d4880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x7d4884: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d4884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4888: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x7d4888u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x7d488c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7d488cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7d4890: 0xc20f520  jal         func_83D480
    ctx->pc = 0x7D4890u;
    SET_GPR_U32(ctx, 31, 0x7D4898u);
    ctx->pc = 0x7D4894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4890u;
    // 0x7d4894: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D480u, 0x7D4890u, 0x7D4898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4898u;
label_7d4898:
    // 0x7d4898: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x7d4898u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x7d489c: 0x5060ffe8  beql        $v1, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x7D489Cu;
    {
        const bool branch_taken_0x7d489c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d489c) {
            ctx->pc = 0x7D48A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D489Cu;
            // 0x7d48a0: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D4840u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d4840;
        }
    }
    ctx->pc = 0x7D48A4u;
label_7d48a4:
    // 0x7d48a4: 0xc20f546  jal         func_83D518
    ctx->pc = 0x7D48A4u;
    SET_GPR_U32(ctx, 31, 0x7D48ACu);
    ctx->pc = 0x7D48A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D48A4u;
    // 0x7d48a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D518u, 0x7D48A4u, 0x7D48ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D48ACu;
label_7d48ac:
    // 0x7d48ac: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D48ACu;
    SET_GPR_U32(ctx, 31, 0x7D48B4u);
    ctx->pc = 0x7D48B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D48ACu;
    // 0x7d48b0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D48ACu, 0x7D48B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D48B4u;
label_7d48b4:
    // 0x7d48b4: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x7D48B4u;
    {
        const bool branch_taken_0x7d48b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D48B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D48B4u;
        // 0x7d48b8: 0x8fa30080  lw          $v1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d48b4) {
            ctx->pc = 0x7D4A74u;
            goto label_7d4a74;
        }
    }
    ctx->pc = 0x7D48BCu;
label_7d48bc:
    // 0x7d48bc: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x7d48bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x7d48c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d48c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d48c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d48c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d48c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7D48C8u;
    SET_GPR_U32(ctx, 31, 0x7D48D0u);
    ctx->pc = 0x7D48CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D48C8u;
    // 0x7d48cc: 0x24060038  addiu       $a2, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D48C8u, 0x7D48D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D48D0u;
label_7d48d0:
    // 0x7d48d0: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x7d48d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x7d48d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d48d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d48d8: 0x8faa0088  lw          $t2, 0x88($sp)
    ctx->pc = 0x7d48d8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x7d48dc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x7d48dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d48e0: 0x8fa90080  lw          $t1, 0x80($sp)
    ctx->pc = 0x7d48e0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7d48e4: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x7d48e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7d48e8: 0x8fa4008c  lw          $a0, 0x8C($sp)
    ctx->pc = 0x7d48e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x7d48ec: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x7d48ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d48f0: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x7d48f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    // 0x7d48f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d48f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d48f8: 0xafa90054  sw          $t1, 0x54($sp)
    ctx->pc = 0x7d48f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 9));
    // 0x7d48fc: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x7d48fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
    // 0x7d4900: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x7d4900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x7d4904: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x7d4904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x7d4908: 0xafb20048  sw          $s2, 0x48($sp)
    ctx->pc = 0x7d4908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 18));
    // 0x7d490c: 0xafb3004c  sw          $s3, 0x4C($sp)
    ctx->pc = 0x7d490cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 19));
    // 0x7d4910: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x7d4910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x7d4914: 0xa3a0006c  sb          $zero, 0x6C($sp)
    ctx->pc = 0x7d4914u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 108), (uint8_t)GPR_U32(ctx, 0));
    // 0x7d4918: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x7d4918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x7d491c: 0xc1f500a  jal         func_7D4028
    ctx->pc = 0x7D491Cu;
    SET_GPR_U32(ctx, 31, 0x7D4924u);
    ctx->pc = 0x7D4920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D491Cu;
    // 0x7d4920: 0xafaa0050  sw          $t2, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D4028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D4028u, 0x7D491Cu, 0x7D4924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4924u;
label_7d4924:
    // 0x7d4924: 0xc1edfd8  jal         func_7B7F60
    ctx->pc = 0x7D4924u;
    SET_GPR_U32(ctx, 31, 0x7D492Cu);
    ctx->pc = 0x7D4928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4924u;
    // 0x7d4928: 0x8fa4008c  lw          $a0, 0x8C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7F60u, 0x7D4924u, 0x7D492Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D492Cu;
label_7d492c:
    // 0x7d492c: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x7D492Cu;
    {
        const bool branch_taken_0x7d492c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D492Cu;
        // 0x7d4930: 0x8fa30080  lw          $v1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d492c) {
            ctx->pc = 0x7D4A74u;
            goto label_7d4a74;
        }
    }
    ctx->pc = 0x7D4934u;
label_7d4934:
    // 0x7d4934: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7d4934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4938: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d4938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d493c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7D493Cu;
    SET_GPR_U32(ctx, 31, 0x7D4944u);
    ctx->pc = 0x7D4940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D493Cu;
    // 0x7d4940: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D493Cu, 0x7D4944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4944u;
label_7d4944:
    // 0x7d4944: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x7d4944u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7d4948: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d4948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d494c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d494cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4950: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7D4950u;
    SET_GPR_U32(ctx, 31, 0x7D4958u);
    ctx->pc = 0x7D4954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4950u;
    // 0x7d4954: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D4950u, 0x7D4958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4958u;
label_7d4958:
    // 0x7d4958: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x7d4958u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d495c: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x7d495cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x7d4960: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d4960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d4964: 0x8f861e40  lw          $a2, 0x1E40($gp)
    ctx->pc = 0x7d4964u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
    // 0x7d4968: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d4968u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d496c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7d496cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4970: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7D4970u;
    SET_GPR_U32(ctx, 31, 0x7D4978u);
    ctx->pc = 0x7D4974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4970u;
    // 0x7d4974: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D4970u, 0x7D4978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4978u;
label_7d4978:
    // 0x7d4978: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x7d4978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x7d497c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7d497cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4980: 0x8fa80080  lw          $t0, 0x80($sp)
    ctx->pc = 0x7d4980u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7d4984: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d4984u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4988: 0x8fa4008c  lw          $a0, 0x8C($sp)
    ctx->pc = 0x7d4988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x7d498c: 0x8fa60088  lw          $a2, 0x88($sp)
    ctx->pc = 0x7d498cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x7d4990: 0xafa80024  sw          $t0, 0x24($sp)
    ctx->pc = 0x7d4990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 8));
    // 0x7d4994: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x7d4994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x7d4998: 0xc1edb98  jal         func_7B6E60
    ctx->pc = 0x7D4998u;
    SET_GPR_U32(ctx, 31, 0x7D49A0u);
    ctx->pc = 0x7D499Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4998u;
    // 0x7d499c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6E60u, 0x7D4998u, 0x7D49A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D49A0u;
label_7d49a0:
    // 0x7d49a0: 0x8fa80088  lw          $t0, 0x88($sp)
    ctx->pc = 0x7d49a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x7d49a4: 0x48102a  slt         $v0, $v0, $t0
    ctx->pc = 0x7d49a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x7d49a8: 0x14400089  bnez        $v0, . + 4 + (0x89 << 2)
    ctx->pc = 0x7D49A8u;
    {
        const bool branch_taken_0x7d49a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D49ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D49A8u;
        // 0x7d49ac: 0x93821e2c  lbu         $v0, 0x1E2C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7724)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d49a8) {
            ctx->pc = 0x7D4BD0u;
            goto label_7d4bd0;
        }
    }
    ctx->pc = 0x7D49B0u;
    // 0x7d49b0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7D49B0u;
    {
        const bool branch_taken_0x7d49b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D49B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D49B0u;
        // 0x7d49b4: 0x8fa30094  lw          $v1, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d49b0) {
            ctx->pc = 0x7D49D4u;
            goto label_7d49d4;
        }
    }
    ctx->pc = 0x7D49B8u;
    // 0x7d49b8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7D49B8u;
    {
        const bool branch_taken_0x7d49b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D49BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D49B8u;
        // 0x7d49bc: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d49b8) {
            ctx->pc = 0x7D49D4u;
            goto label_7d49d4;
        }
    }
    ctx->pc = 0x7D49C0u;
    // 0x7d49c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7d49c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d49c4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7d49c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d49c8: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x7d49c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d49cc: 0xc1f6a78  jal         func_7DA9E0
    ctx->pc = 0x7D49CCu;
    SET_GPR_U32(ctx, 31, 0x7D49D4u);
    ctx->pc = 0x7D49D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D49CCu;
    // 0x7d49d0: 0xafa00094  sw          $zero, 0x94($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DA9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA9E0u, 0x7D49CCu, 0x7D49D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D49D4u;
label_7d49d4:
    // 0x7d49d4: 0x8e480004  lw          $t0, 0x4($s2)
    ctx->pc = 0x7d49d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7d49d8: 0x1500000a  bnez        $t0, . + 4 + (0xA << 2)
    ctx->pc = 0x7D49D8u;
    {
        const bool branch_taken_0x7d49d8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D49DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D49D8u;
        // 0x7d49dc: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d49d8) {
            ctx->pc = 0x7D4A04u;
            goto label_7d4a04;
        }
    }
    ctx->pc = 0x7D49E0u;
    // 0x7d49e0: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x7d49e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x7d49e4: 0x8e480000  lw          $t0, 0x0($s2)
    ctx->pc = 0x7d49e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7d49e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d49e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d49ec: 0x24c60fa8  addiu       $a2, $a2, 0xFA8
    ctx->pc = 0x7d49ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4008));
    // 0x7d49f0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x7d49f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7d49f4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x7D49F4u;
    SET_GPR_U32(ctx, 31, 0x7D49FCu);
    ctx->pc = 0x7D49F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D49F4u;
    // 0x7d49f8: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x7D49F4u, 0x7D49FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D49FCu;
label_7d49fc:
    // 0x7d49fc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7D49FCu;
    {
        const bool branch_taken_0x7d49fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D49FCu;
        // 0x7d4a00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d49fc) {
            ctx->pc = 0x7D4A20u;
            goto label_7d4a20;
        }
    }
    ctx->pc = 0x7D4A04u;
label_7d4a04:
    // 0x7d4a04: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x7d4a04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x7d4a08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d4a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4a0c: 0x24c60fb8  addiu       $a2, $a2, 0xFB8
    ctx->pc = 0x7d4a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4024));
    // 0x7d4a10: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x7d4a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7d4a14: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x7D4A14u;
    SET_GPR_U32(ctx, 31, 0x7D4A1Cu);
    ctx->pc = 0x7D4A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4A14u;
    // 0x7d4a18: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x7D4A14u, 0x7D4A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4A1Cu;
label_7d4a1c:
    // 0x7d4a1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d4a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d4a20:
    // 0x7d4a20: 0xc20f5be  jal         func_83D6F8
    ctx->pc = 0x7D4A20u;
    SET_GPR_U32(ctx, 31, 0x7D4A28u);
    ctx->pc = 0x7D4A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4A20u;
    // 0x7d4a24: 0xa3a0005f  sb          $zero, 0x5F($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 95), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D6F8u, 0x7D4A20u, 0x7D4A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4A28u;
label_7d4a28:
    // 0x7d4a28: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7d4a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4a2c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7d4a2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4a30: 0xc20f3d4  jal         func_83CF50
    ctx->pc = 0x7D4A30u;
    SET_GPR_U32(ctx, 31, 0x7D4A38u);
    ctx->pc = 0x7D4A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4A30u;
    // 0x7d4a34: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83CF50u, 0x7D4A30u, 0x7D4A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4A38u;
label_7d4a38:
    // 0x7d4a38: 0xc20f5be  jal         func_83D6F8
    ctx->pc = 0x7D4A38u;
    SET_GPR_U32(ctx, 31, 0x7D4A40u);
    ctx->pc = 0x7D4A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4A38u;
    // 0x7d4a3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D6F8u, 0x7D4A38u, 0x7D4A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4A40u;
label_7d4a40:
    // 0x7d4a40: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x7d4a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7d4a44: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x7d4a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7d4a48: 0x1462005f  bne         $v1, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x7D4A48u;
    {
        const bool branch_taken_0x7d4a48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7D4A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4A48u;
        // 0x7d4a4c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4a48) {
            ctx->pc = 0x7D4BC8u;
            goto label_7d4bc8;
        }
    }
    ctx->pc = 0x7D4A50u;
    // 0x7d4a50: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D4A50u;
    SET_GPR_U32(ctx, 31, 0x7D4A58u);
    ctx->pc = 0x7D4A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4A50u;
    // 0x7d4a54: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D4A50u, 0x7D4A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4A58u;
label_7d4a58:
    // 0x7d4a58: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7D4A58u;
    {
        const bool branch_taken_0x7d4a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4A58u;
        // 0x7d4a5c: 0x8fa30080  lw          $v1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4a58) {
            ctx->pc = 0x7D4A74u;
            goto label_7d4a74;
        }
    }
    ctx->pc = 0x7D4A60u;
label_7d4a60:
    // 0x7d4a60: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d4a60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4a64: 0x8ec50000  lw          $a1, 0x0($s6)
    ctx->pc = 0x7d4a64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x7d4a68: 0xc1edb98  jal         func_7B6E60
    ctx->pc = 0x7D4A68u;
    SET_GPR_U32(ctx, 31, 0x7D4A70u);
    ctx->pc = 0x7D4A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4A68u;
    // 0x7d4a6c: 0x8fa60080  lw          $a2, 0x80($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6E60u, 0x7D4A68u, 0x7D4A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4A70u;
label_7d4a70:
    // 0x7d4a70: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7d4a70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d4a74:
    // 0x7d4a74: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x7d4a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7d4a78: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x7d4a78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7d4a7c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D4A7Cu;
    {
        const bool branch_taken_0x7d4a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4A7Cu;
        // 0x7d4a80: 0x93821e2c  lbu         $v0, 0x1E2C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7724)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4a7c) {
            ctx->pc = 0x7D4A94u;
            goto label_7d4a94;
        }
    }
    ctx->pc = 0x7D4A84u;
    // 0x7d4a84: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7D4A84u;
    SET_GPR_U32(ctx, 31, 0x7D4A8Cu);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7D4A84u, 0x7D4A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4A8Cu;
label_7d4a8c:
    // 0x7d4a8c: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x7d4a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    // 0x7d4a90: 0x93821e2c  lbu         $v0, 0x1E2C($gp)
    ctx->pc = 0x7d4a90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7724)));
label_7d4a94:
    // 0x7d4a94: 0x10400069  beqz        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x7D4A94u;
    {
        const bool branch_taken_0x7d4a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4A94u;
        // 0x7d4a98: 0x8fa20094  lw          $v0, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4a94) {
            ctx->pc = 0x7D4C3Cu;
            goto label_7d4c3c;
        }
    }
    ctx->pc = 0x7D4A9Cu;
    // 0x7d4a9c: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x7D4A9Cu;
    {
        const bool branch_taken_0x7d4a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4A9Cu;
        // 0x7d4aa0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4a9c) {
            ctx->pc = 0x7D4C3Cu;
            goto label_7d4c3c;
        }
    }
    ctx->pc = 0x7D4AA4u;
    // 0x7d4aa4: 0x8ec70000  lw          $a3, 0x0($s6)
    ctx->pc = 0x7d4aa4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x7d4aa8: 0x8fa80080  lw          $t0, 0x80($sp)
    ctx->pc = 0x7d4aa8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7d4aac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7d4aacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4ab0: 0xc1f6a78  jal         func_7DA9E0
    ctx->pc = 0x7D4AB0u;
    SET_GPR_U32(ctx, 31, 0x7D4AB8u);
    ctx->pc = 0x7D4AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4AB0u;
    // 0x7d4ab4: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DA9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA9E0u, 0x7D4AB0u, 0x7D4AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4AB8u;
label_7d4ab8:
    // 0x7d4ab8: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x7D4AB8u;
    {
        const bool branch_taken_0x7d4ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4AB8u;
        // 0x7d4abc: 0x8fa20090  lw          $v0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4ab8) {
            ctx->pc = 0x7D4C40u;
            goto label_7d4c40;
        }
    }
    ctx->pc = 0x7D4AC0u;
label_7d4ac0:
    // 0x7d4ac0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7d4ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7d4ac4: 0x1462005e  bne         $v1, $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x7D4AC4u;
    {
        const bool branch_taken_0x7d4ac4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7D4AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4AC4u;
        // 0x7d4ac8: 0x8fa20090  lw          $v0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4ac4) {
            ctx->pc = 0x7D4C40u;
            goto label_7d4c40;
        }
    }
    ctx->pc = 0x7D4ACCu;
    // 0x7d4acc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7d4accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4ad0: 0xc1f4ff4  jal         func_7D3FD0
    ctx->pc = 0x7D4AD0u;
    SET_GPR_U32(ctx, 31, 0x7D4AD8u);
    ctx->pc = 0x7D4AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4AD0u;
    // 0x7d4ad4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3FD0u, 0x7D4AD0u, 0x7D4AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4AD8u;
label_7d4ad8:
    // 0x7d4ad8: 0x8e430070  lw          $v1, 0x70($s2)
    ctx->pc = 0x7d4ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 112)));
    // 0x7d4adc: 0x8e44003c  lw          $a0, 0x3C($s2)
    ctx->pc = 0x7d4adcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
    // 0x7d4ae0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7d4ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7d4ae4: 0x12a00049  beqz        $s5, . + 4 + (0x49 << 2)
    ctx->pc = 0x7D4AE4u;
    {
        const bool branch_taken_0x7d4ae4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4AE4u;
        // 0x7d4ae8: 0x628821  addu        $s1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4ae4) {
            ctx->pc = 0x7D4C0Cu;
            goto label_7d4c0c;
        }
    }
    ctx->pc = 0x7D4AECu;
    // 0x7d4aec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7d4aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4af0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d4af0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4af4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7D4AF4u;
    SET_GPR_U32(ctx, 31, 0x7D4AFCu);
    ctx->pc = 0x7D4AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4AF4u;
    // 0x7d4af8: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D4AF4u, 0x7D4AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4AFCu;
label_7d4afc:
    // 0x7d4afc: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x7d4afcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7d4b00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d4b00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4b04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d4b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4b08: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7D4B08u;
    SET_GPR_U32(ctx, 31, 0x7D4B10u);
    ctx->pc = 0x7D4B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4B08u;
    // 0x7d4b0c: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D4B08u, 0x7D4B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4B10u;
label_7d4b10:
    // 0x7d4b10: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x7d4b10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4b14: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x7d4b14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x7d4b18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d4b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d4b1c: 0x8fa80080  lw          $t0, 0x80($sp)
    ctx->pc = 0x7d4b1cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7d4b20: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d4b20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4b24: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x7d4b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x7d4b28: 0x8f861e40  lw          $a2, 0x1E40($gp)
    ctx->pc = 0x7d4b28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
    // 0x7d4b2c: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x7d4b2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4b30: 0xafa80024  sw          $t0, 0x24($sp)
    ctx->pc = 0x7d4b30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 8));
    // 0x7d4b34: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7d4b34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x7d4b38: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7d4b38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x7d4b3c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7D4B3Cu;
    SET_GPR_U32(ctx, 31, 0x7D4B44u);
    ctx->pc = 0x7D4B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4B3Cu;
    // 0x7d4b40: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D4B3Cu, 0x7D4B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4B44u;
label_7d4b44:
    // 0x7d4b44: 0x8e480004  lw          $t0, 0x4($s2)
    ctx->pc = 0x7d4b44u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7d4b48: 0x1500000b  bnez        $t0, . + 4 + (0xB << 2)
    ctx->pc = 0x7D4B48u;
    {
        const bool branch_taken_0x7d4b48 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D4B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4B48u;
        // 0x7d4b4c: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4b48) {
            ctx->pc = 0x7D4B78u;
            goto label_7d4b78;
        }
    }
    ctx->pc = 0x7D4B50u;
    // 0x7d4b50: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x7d4b50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x7d4b54: 0x8e480000  lw          $t0, 0x0($s2)
    ctx->pc = 0x7d4b54u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7d4b58: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x7d4b58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x7d4b5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d4b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4b60: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7d4b60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4b64: 0x24c60fc8  addiu       $a2, $a2, 0xFC8
    ctx->pc = 0x7d4b64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4040));
    // 0x7d4b68: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x7D4B68u;
    SET_GPR_U32(ctx, 31, 0x7D4B70u);
    ctx->pc = 0x7D4B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4B68u;
    // 0x7d4b6c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x7D4B68u, 0x7D4B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4B70u;
label_7d4b70:
    // 0x7d4b70: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7D4B70u;
    {
        const bool branch_taken_0x7d4b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4B70u;
        // 0x7d4b74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4b70) {
            ctx->pc = 0x7D4B98u;
            goto label_7d4b98;
        }
    }
    ctx->pc = 0x7D4B78u;
label_7d4b78:
    // 0x7d4b78: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x7d4b78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x7d4b7c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7d4b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x7d4b80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d4b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4b84: 0x24c6f5b8  addiu       $a2, $a2, -0xA48
    ctx->pc = 0x7d4b84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964664));
    // 0x7d4b88: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7d4b88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4b8c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x7D4B8Cu;
    SET_GPR_U32(ctx, 31, 0x7D4B94u);
    ctx->pc = 0x7D4B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4B8Cu;
    // 0x7d4b90: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x7D4B8Cu, 0x7D4B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4B94u;
label_7d4b94:
    // 0x7d4b94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d4b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d4b98:
    // 0x7d4b98: 0xc20f5be  jal         func_83D6F8
    ctx->pc = 0x7D4B98u;
    SET_GPR_U32(ctx, 31, 0x7D4BA0u);
    ctx->pc = 0x7D4B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4B98u;
    // 0x7d4b9c: 0xa3a0005f  sb          $zero, 0x5F($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 95), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D6F8u, 0x7D4B98u, 0x7D4BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4BA0u;
label_7d4ba0:
    // 0x7d4ba0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7d4ba0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4ba4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7d4ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4ba8: 0xc20f3d4  jal         func_83CF50
    ctx->pc = 0x7D4BA8u;
    SET_GPR_U32(ctx, 31, 0x7D4BB0u);
    ctx->pc = 0x7D4BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4BA8u;
    // 0x7d4bac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83CF50u, 0x7D4BA8u, 0x7D4BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4BB0u;
label_7d4bb0:
    // 0x7d4bb0: 0xc20f5be  jal         func_83D6F8
    ctx->pc = 0x7D4BB0u;
    SET_GPR_U32(ctx, 31, 0x7D4BB8u);
    ctx->pc = 0x7D4BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4BB0u;
    // 0x7d4bb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D6F8u, 0x7D4BB0u, 0x7D4BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4BB8u;
label_7d4bb8:
    // 0x7d4bb8: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x7d4bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7d4bbc: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x7d4bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7d4bc0: 0x10c20007  beq         $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7D4BC0u;
    {
        const bool branch_taken_0x7d4bc0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D4BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4BC0u;
        // 0x7d4bc4: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4bc0) {
            ctx->pc = 0x7D4BE0u;
            goto label_7d4be0;
        }
    }
    ctx->pc = 0x7D4BC8u;
label_7d4bc8:
    // 0x7d4bc8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D4BC8u;
    SET_GPR_U32(ctx, 31, 0x7D4BD0u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D4BC8u, 0x7D4BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4BD0u;
label_7d4bd0:
    // 0x7d4bd0: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7D4BD0u;
    SET_GPR_U32(ctx, 31, 0x7D4BD8u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7D4BD0u, 0x7D4BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4BD8u;
label_7d4bd8:
    // 0x7d4bd8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x7D4BD8u;
    {
        const bool branch_taken_0x7d4bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4BD8u;
        // 0x7d4bdc: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4bd8) {
            ctx->pc = 0x7D4C44u;
            goto label_7d4c44;
        }
    }
    ctx->pc = 0x7D4BE0u;
label_7d4be0:
    // 0x7d4be0: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x7d4be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x7d4be4: 0x12240007  beq         $s1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7D4BE4u;
    {
        const bool branch_taken_0x7d4be4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        ctx->pc = 0x7D4BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4BE4u;
        // 0x7d4be8: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4be4) {
            ctx->pc = 0x7D4C04u;
            goto label_7d4c04;
        }
    }
    ctx->pc = 0x7D4BECu;
    // 0x7d4bec: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7D4BECu;
    SET_GPR_U32(ctx, 31, 0x7D4BF4u);
    ctx->pc = 0x7D4BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4BECu;
    // 0x7d4bf0: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7D4BECu, 0x7D4BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4BF4u;
label_7d4bf4:
    // 0x7d4bf4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D4BF4u;
    SET_GPR_U32(ctx, 31, 0x7D4BFCu);
    ctx->pc = 0x7D4BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4BF4u;
    // 0x7d4bf8: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D4BF4u, 0x7D4BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4BFCu;
label_7d4bfc:
    // 0x7d4bfc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7D4BFCu;
    {
        const bool branch_taken_0x7d4bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4BFCu;
        // 0x7d4c00: 0x8fa20090  lw          $v0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4bfc) {
            ctx->pc = 0x7D4C40u;
            goto label_7d4c40;
        }
    }
    ctx->pc = 0x7D4C04u;
label_7d4c04:
    // 0x7d4c04: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7D4C04u;
    {
        const bool branch_taken_0x7d4c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4C04u;
        // 0x7d4c08: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4c04) {
            ctx->pc = 0x7D4C3Cu;
            goto label_7d4c3c;
        }
    }
    ctx->pc = 0x7D4C0Cu;
label_7d4c0c:
    // 0x7d4c0c: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x7d4c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x7d4c10: 0x12240005  beq         $s1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D4C10u;
    {
        const bool branch_taken_0x7d4c10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        ctx->pc = 0x7D4C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4C10u;
        // 0x7d4c14: 0x8fa60080  lw          $a2, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4c10) {
            ctx->pc = 0x7D4C28u;
            goto label_7d4c28;
        }
    }
    ctx->pc = 0x7D4C18u;
    // 0x7d4c18: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7D4C18u;
    SET_GPR_U32(ctx, 31, 0x7D4C20u);
    ctx->pc = 0x7D4C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4C18u;
    // 0x7d4c1c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7D4C18u, 0x7D4C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4C20u;
label_7d4c20:
    // 0x7d4c20: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7D4C20u;
    {
        const bool branch_taken_0x7d4c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4C20u;
        // 0x7d4c24: 0x8fa20090  lw          $v0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4c20) {
            ctx->pc = 0x7D4C40u;
            goto label_7d4c40;
        }
    }
    ctx->pc = 0x7D4C28u;
label_7d4c28:
    // 0x7d4c28: 0x8e430084  lw          $v1, 0x84($s2)
    ctx->pc = 0x7d4c28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 132)));
    // 0x7d4c2c: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x7d4c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x7d4c30: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d4c30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7d4c34: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x7d4c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x7d4c38: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x7d4c38u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_7d4c3c:
    // 0x7d4c3c: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x7d4c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_7d4c40:
    // 0x7d4c40: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x7d4c40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_7d4c44:
    // 0x7d4c44: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x7d4c44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x7d4c48: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x7d4c48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x7d4c4c: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x7d4c4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x7d4c50: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x7d4c50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x7d4c54: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x7d4c54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x7d4c58: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x7d4c58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7d4c5c: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x7d4c5cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7d4c60: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x7d4c60u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7d4c64: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x7d4c64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7d4c68: 0x3e00008  jr          $ra
    ctx->pc = 0x7D4C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D4C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4C68u;
        // 0x7d4c6c: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D4C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D4C70u;
}
