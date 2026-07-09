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

// Function: sub_002A47C0
// Address: 0x2a47c0 - 0x2a4f08
void sub_002A47C0_0x2a47c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A47C0_0x2a47c0");
#endif

    switch (ctx->pc) {
        case 0x2a47ecu: goto label_2a47ec;
        case 0x2a47fcu: goto label_2a47fc;
        case 0x2a4884u: goto label_2a4884;
        case 0x2a4898u: goto label_2a4898;
        case 0x2a48b0u: goto label_2a48b0;
        case 0x2a48c4u: goto label_2a48c4;
        case 0x2a48d8u: goto label_2a48d8;
        case 0x2a48f0u: goto label_2a48f0;
        case 0x2a4900u: goto label_2a4900;
        case 0x2a4910u: goto label_2a4910;
        case 0x2a4934u: goto label_2a4934;
        case 0x2a4950u: goto label_2a4950;
        case 0x2a496cu: goto label_2a496c;
        case 0x2a4988u: goto label_2a4988;
        case 0x2a4a4cu: goto label_2a4a4c;
        case 0x2a4ab8u: goto label_2a4ab8;
        case 0x2a4b00u: goto label_2a4b00;
        case 0x2a4b18u: goto label_2a4b18;
        case 0x2a4b28u: goto label_2a4b28;
        case 0x2a4b38u: goto label_2a4b38;
        case 0x2a4b48u: goto label_2a4b48;
        case 0x2a4b58u: goto label_2a4b58;
        case 0x2a4b68u: goto label_2a4b68;
        case 0x2a4b78u: goto label_2a4b78;
        case 0x2a4b88u: goto label_2a4b88;
        case 0x2a4bb4u: goto label_2a4bb4;
        case 0x2a4bd8u: goto label_2a4bd8;
        case 0x2a4bfcu: goto label_2a4bfc;
        case 0x2a4c1cu: goto label_2a4c1c;
        case 0x2a4c38u: goto label_2a4c38;
        case 0x2a4cf0u: goto label_2a4cf0;
        case 0x2a4d10u: goto label_2a4d10;
        case 0x2a4d28u: goto label_2a4d28;
        case 0x2a4d3cu: goto label_2a4d3c;
        case 0x2a4d54u: goto label_2a4d54;
        case 0x2a4d78u: goto label_2a4d78;
        case 0x2a4da8u: goto label_2a4da8;
        case 0x2a4dc0u: goto label_2a4dc0;
        case 0x2a4dd8u: goto label_2a4dd8;
        case 0x2a4decu: goto label_2a4dec;
        case 0x2a4dfcu: goto label_2a4dfc;
        case 0x2a4e0cu: goto label_2a4e0c;
        case 0x2a4e1cu: goto label_2a4e1c;
        case 0x2a4e2cu: goto label_2a4e2c;
        case 0x2a4e30u: goto label_2a4e30;
        case 0x2a4e8cu: goto label_2a4e8c;
        case 0x2a4eacu: goto label_2a4eac;
        case 0x2a4ed4u: goto label_2a4ed4;
        default: break;
    }

    ctx->pc = 0x2a47c0u;

    // 0x2a47c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2a47c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2a47c4: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x2a47c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2a47c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2a47c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2a47cc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a47ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a47d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a47d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a47d4: 0x24a5d358  addiu       $a1, $a1, -0x2CA8
    ctx->pc = 0x2a47d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955864));
    // 0x2a47d8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2a47d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2a47dc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2a47dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a47e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a47e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a47e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A47E4u;
    SET_GPR_U32(ctx, 31, 0x2A47ECu);
    ctx->pc = 0x2A47E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A47E4u;
    // 0x2a47e8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A47E4u, 0x2A47ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A47ECu;
label_2a47ec:
    // 0x2a47ec: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2A47ECu;
    {
        const bool branch_taken_0x2a47ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A47F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A47ECu;
        // 0x2a47f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a47ec) {
            ctx->pc = 0x2A4818u;
            goto label_2a4818;
        }
    }
    ctx->pc = 0x2A47F4u;
    // 0x2a47f4: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2A47F4u;
    SET_GPR_U32(ctx, 31, 0x2A47FCu);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2A47F4u, 0x2A47FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A47FCu;
label_2a47fc:
    // 0x2a47fc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2a47fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a4800: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A4800u;
    {
        const bool branch_taken_0x2a4800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a4800) {
            ctx->pc = 0x2A4804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A4800u;
            // 0x2a4804: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A4808u;
            goto label_2a4808;
        }
    }
    ctx->pc = 0x2A4808u;
label_2a4808:
    // 0x2a4808: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2a4808u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2a480c: 0x1812  mflo        $v1
    ctx->pc = 0x2a480cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2a4810: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x2a4810u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4814: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2a4814u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2a4818:
    // 0x2a4818: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a4818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a481c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2a481cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a4820: 0x3e00008  jr          $ra
    ctx->pc = 0x2A4820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A4824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4820u;
        // 0x2a4824: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A4820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A4828u;
    // 0x2a4828: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x2a4828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x2a482c: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x2a482cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x2a4830: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2a4830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4834: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x2a4834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x2a4838: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2a4838u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a483c: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x2a483cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x2a4840: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x2a4840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2a4844: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x2a4844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x2a4848: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x2a4848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x2a484c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2a484cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4850: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x2a4850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x2a4854: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x2a4854u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4858: 0x8fb10138  lw          $s1, 0x138($sp)
    ctx->pc = 0x2a4858u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x2a485c: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x2a485cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4860: 0xafa80080  sw          $t0, 0x80($sp)
    ctx->pc = 0x2a4860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 8));
    // 0x2a4864: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x2a4864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x2a4868: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x2a4868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x2a486c: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x2a486cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x2a4870: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2a4870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2a4874: 0xafa90084  sw          $t1, 0x84($sp)
    ctx->pc = 0x2a4874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 9));
    // 0x2a4878: 0xafaa0088  sw          $t2, 0x88($sp)
    ctx->pc = 0x2a4878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 10));
    // 0x2a487c: 0xc1b7210  jal         func_6DC840
    ctx->pc = 0x2A487Cu;
    SET_GPR_U32(ctx, 31, 0x2A4884u);
    ctx->pc = 0x2A4880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A487Cu;
    // 0x2a4880: 0x8f90fd7c  lw          $s0, -0x284($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966652)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC840u, 0x2A487Cu, 0x2A4884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4884u;
label_2a4884:
    // 0x2a4884: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x2a4884u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2a4888: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a4888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a488c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2a488cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4890: 0xc1b8c96  jal         func_6E3258
    ctx->pc = 0x2A4890u;
    SET_GPR_U32(ctx, 31, 0x2A4898u);
    ctx->pc = 0x2A4894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4890u;
    // 0x2a4894: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3258u, 0x2A4890u, 0x2A4898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4898u;
label_2a4898:
    // 0x2a4898: 0x27b50040  addiu       $s5, $sp, 0x40
    ctx->pc = 0x2a4898u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2a489c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x2a489cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2a48a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a48a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a48a4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2a48a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a48a8: 0xc1b72d8  jal         func_6DCB60
    ctx->pc = 0x2A48A8u;
    SET_GPR_U32(ctx, 31, 0x2A48B0u);
    ctx->pc = 0x2A48ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A48A8u;
    // 0x2a48ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCB60u, 0x2A48A8u, 0x2A48B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A48B0u;
label_2a48b0:
    // 0x2a48b0: 0x27b60060  addiu       $s6, $sp, 0x60
    ctx->pc = 0x2a48b0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2a48b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a48b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a48b8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a48b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a48bc: 0xc1b8c5c  jal         func_6E3170
    ctx->pc = 0x2A48BCu;
    SET_GPR_U32(ctx, 31, 0x2A48C4u);
    ctx->pc = 0x2A48C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A48BCu;
    // 0x2a48c0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3170u, 0x2A48BCu, 0x2A48C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A48C4u;
label_2a48c4:
    // 0x2a48c4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a48c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a48c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a48c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a48cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a48ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a48d0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A48D0u;
    SET_GPR_U32(ctx, 31, 0x2A48D8u);
    ctx->pc = 0x2A48D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A48D0u;
    // 0x2a48d4: 0x24a5d380  addiu       $a1, $a1, -0x2C80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A48D0u, 0x2A48D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A48D8u;
label_2a48d8:
    // 0x2a48d8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a48d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a48dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a48dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a48e0: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a48e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a48e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a48e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a48e8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A48E8u;
    SET_GPR_U32(ctx, 31, 0x2A48F0u);
    ctx->pc = 0x2A48ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A48E8u;
    // 0x2a48ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A48E8u, 0x2A48F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A48F0u;
label_2a48f0:
    // 0x2a48f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a48f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a48f4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a48f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a48f8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A48F8u;
    SET_GPR_U32(ctx, 31, 0x2A4900u);
    ctx->pc = 0x2A48FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A48F8u;
    // 0x2a48fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A48F8u, 0x2A4900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4900u;
label_2a4900:
    // 0x2a4900: 0x8fa40130  lw          $a0, 0x130($sp)
    ctx->pc = 0x2a4900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2a4904: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a4904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4908: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4908u;
    SET_GPR_U32(ctx, 31, 0x2A4910u);
    ctx->pc = 0x2A490Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4908u;
    // 0x2a490c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4908u, 0x2A4910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4910u;
label_2a4910:
    // 0x2a4910: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a4910u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a4914: 0x3c070017  lui         $a3, 0x17
    ctx->pc = 0x2a4914u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)23 << 16));
    // 0x2a4918: 0x2610d6b8  addiu       $s0, $s0, -0x2948
    ctx->pc = 0x2a4918u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956728));
    // 0x2a491c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a491cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4920: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x2a4920u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4924: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a4924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4928: 0x24e7d390  addiu       $a3, $a3, -0x2C70
    ctx->pc = 0x2a4928u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294955920));
    // 0x2a492c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A492Cu;
    SET_GPR_U32(ctx, 31, 0x2A4934u);
    ctx->pc = 0x2A4930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A492Cu;
    // 0x2a4930: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A492Cu, 0x2A4934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4934u;
label_2a4934:
    // 0x2a4934: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x2a4934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a4938: 0x3c070017  lui         $a3, 0x17
    ctx->pc = 0x2a4938u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)23 << 16));
    // 0x2a493c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a493cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4940: 0x24e7d3a0  addiu       $a3, $a3, -0x2C60
    ctx->pc = 0x2a4940u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294955936));
    // 0x2a4944: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x2a4944u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4948: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A4948u;
    SET_GPR_U32(ctx, 31, 0x2A4950u);
    ctx->pc = 0x2A494Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4948u;
    // 0x2a494c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A4948u, 0x2A4950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4950u;
label_2a4950:
    // 0x2a4950: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x2a4950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x2a4954: 0x3c070017  lui         $a3, 0x17
    ctx->pc = 0x2a4954u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)23 << 16));
    // 0x2a4958: 0x24e7d3b0  addiu       $a3, $a3, -0x2C50
    ctx->pc = 0x2a4958u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294955952));
    // 0x2a495c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x2a495cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4960: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a4960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4964: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A4964u;
    SET_GPR_U32(ctx, 31, 0x2A496Cu);
    ctx->pc = 0x2A4968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4964u;
    // 0x2a4968: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A4964u, 0x2A496Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A496Cu;
label_2a496c:
    // 0x2a496c: 0x3c070017  lui         $a3, 0x17
    ctx->pc = 0x2a496cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)23 << 16));
    // 0x2a4970: 0x8fa40088  lw          $a0, 0x88($sp)
    ctx->pc = 0x2a4970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x2a4974: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a4974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4978: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2a4978u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a497c: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x2a497cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4980: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A4980u;
    SET_GPR_U32(ctx, 31, 0x2A4988u);
    ctx->pc = 0x2A4984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4980u;
    // 0x2a4984: 0x24e7d3c0  addiu       $a3, $a3, -0x2C40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294955968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A4980u, 0x2A4988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4988u;
label_2a4988:
    // 0x2a4988: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x2a4988u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2a498c: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x2a498cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2a4990: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x2a4990u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2a4994: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x2a4994u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2a4998: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x2a4998u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2a499c: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x2a499cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2a49a0: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x2a49a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2a49a4: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x2a49a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2a49a8: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x2a49a8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2a49ac: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2a49acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a49b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A49B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A49B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A49B0u;
        // 0x2a49b4: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A49B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A49B8u;
    // 0x2a49b8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x2a49b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x2a49bc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a49bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a49c0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2a49c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a49c4: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x2a49c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x2a49c8: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x2a49c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x2a49cc: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x2a49ccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a49d0: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x2a49d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x2a49d4: 0x244ed4b0  addiu       $t6, $v0, -0x2B50
    ctx->pc = 0x2a49d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956208));
    // 0x2a49d8: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x2a49d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x2a49dc: 0x240d0003  addiu       $t5, $zero, 0x3
    ctx->pc = 0x2a49dcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a49e0: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x2a49e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x2a49e4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2a49e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a49e8: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x2a49e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x2a49ec: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x2a49ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a49f0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2a49f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2a49f4: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x2a49f4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a49f8: 0xafa30054  sw          $v1, 0x54($sp)
    ctx->pc = 0x2a49f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
    // 0x2a49fc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2a49fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4a00: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x2a4a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x2a4a04: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x2a4a04u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4a08: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x2a4a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x2a4a0c: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x2a4a0cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4a10: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2a4a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2a4a14: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x2a4a14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4a18: 0xafaa005c  sw          $t2, 0x5C($sp)
    ctx->pc = 0x2a4a18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 10));
    // 0x2a4a1c: 0x31c20007  andi        $v0, $t6, 0x7
    ctx->pc = 0x2a4a1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)7);
    // 0x2a4a20: 0xafab0060  sw          $t3, 0x60($sp)
    ctx->pc = 0x2a4a20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 11));
    // 0x2a4a24: 0xafac0050  sw          $t4, 0x50($sp)
    ctx->pc = 0x2a4a24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 12));
    // 0x2a4a28: 0xafad0058  sw          $t5, 0x58($sp)
    ctx->pc = 0x2a4a28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 13));
    // 0x2a4a2c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2A4A2Cu;
    {
        const bool branch_taken_0x2a4a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4A2Cu;
        // 0x2a4a30: 0x8fb20118  lw          $s2, 0x118($sp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4a2c) {
            ctx->pc = 0x2A4AA0u;
            goto label_2a4aa0;
        }
    }
    ctx->pc = 0x2A4A34u;
    // 0x2a4a34: 0x25c20040  addiu       $v0, $t6, 0x40
    ctx->pc = 0x2a4a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), 64));
    // 0x2a4a38: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a4a38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a4a3c: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x2a4a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2a4a40: 0x27a70054  addiu       $a3, $sp, 0x54
    ctx->pc = 0x2a4a40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2a4a44: 0x27a80058  addiu       $t0, $sp, 0x58
    ctx->pc = 0x2a4a44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2a4a48: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a4a48u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_2a4a4c:
    // 0x2a4a4c: 0x69c40007  ldl         $a0, 0x7($t6)
    ctx->pc = 0x2a4a4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x2a4a50: 0x6dc40000  ldr         $a0, 0x0($t6)
    ctx->pc = 0x2a4a50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x2a4a54: 0x69c9000f  ldl         $t1, 0xF($t6)
    ctx->pc = 0x2a4a54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x2a4a58: 0x6dc90008  ldr         $t1, 0x8($t6)
    ctx->pc = 0x2a4a58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x2a4a5c: 0x69ca0017  ldl         $t2, 0x17($t6)
    ctx->pc = 0x2a4a5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x2a4a60: 0x6dca0010  ldr         $t2, 0x10($t6)
    ctx->pc = 0x2a4a60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x2a4a64: 0x69cb001f  ldl         $t3, 0x1F($t6)
    ctx->pc = 0x2a4a64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x2a4a68: 0x6dcb0018  ldr         $t3, 0x18($t6)
    ctx->pc = 0x2a4a68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x2a4a6c: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x2a4a6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a4a70: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x2a4a70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a4a74: 0xb069000f  sdl         $t1, 0xF($v1)
    ctx->pc = 0x2a4a74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a4a78: 0xb4690008  sdr         $t1, 0x8($v1)
    ctx->pc = 0x2a4a78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a4a7c: 0xb06a0017  sdl         $t2, 0x17($v1)
    ctx->pc = 0x2a4a7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a4a80: 0xb46a0010  sdr         $t2, 0x10($v1)
    ctx->pc = 0x2a4a80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a4a84: 0xb06b001f  sdl         $t3, 0x1F($v1)
    ctx->pc = 0x2a4a84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a4a88: 0xb46b0018  sdr         $t3, 0x18($v1)
    ctx->pc = 0x2a4a88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a4a8c: 0x25ce0020  addiu       $t6, $t6, 0x20
    ctx->pc = 0x2a4a8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
    // 0x2a4a90: 0x15c2ffee  bne         $t6, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2A4A90u;
    {
        const bool branch_taken_0x2a4a90 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A4A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4A90u;
        // 0x2a4a94: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4a90) {
            ctx->pc = 0x2A4A4Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a4a4c;
        }
    }
    ctx->pc = 0x2A4A98u;
    // 0x2a4a98: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2A4A98u;
    {
        const bool branch_taken_0x2a4a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a4a98) {
            ctx->pc = 0x2A4AE4u;
            goto label_2a4ae4;
        }
    }
    ctx->pc = 0x2A4AA0u;
label_2a4aa0:
    // 0x2a4aa0: 0x25c20040  addiu       $v0, $t6, 0x40
    ctx->pc = 0x2a4aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), 64));
    // 0x2a4aa4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a4aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a4aa8: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x2a4aa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2a4aac: 0x27a70054  addiu       $a3, $sp, 0x54
    ctx->pc = 0x2a4aacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2a4ab0: 0x27a80058  addiu       $t0, $sp, 0x58
    ctx->pc = 0x2a4ab0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2a4ab4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a4ab4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_2a4ab8:
    // 0x2a4ab8: 0xddcc0000  ld          $t4, 0x0($t6)
    ctx->pc = 0x2a4ab8u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x2a4abc: 0xddc40008  ld          $a0, 0x8($t6)
    ctx->pc = 0x2a4abcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x2a4ac0: 0xddc90010  ld          $t1, 0x10($t6)
    ctx->pc = 0x2a4ac0u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x2a4ac4: 0xddca0018  ld          $t2, 0x18($t6)
    ctx->pc = 0x2a4ac4u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 14), 24)));
    // 0x2a4ac8: 0xfc6c0000  sd          $t4, 0x0($v1)
    ctx->pc = 0x2a4ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 12));
    // 0x2a4acc: 0xfc640008  sd          $a0, 0x8($v1)
    ctx->pc = 0x2a4accu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 4));
    // 0x2a4ad0: 0xfc690010  sd          $t1, 0x10($v1)
    ctx->pc = 0x2a4ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 9));
    // 0x2a4ad4: 0xfc6a0018  sd          $t2, 0x18($v1)
    ctx->pc = 0x2a4ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 10));
    // 0x2a4ad8: 0x25ce0020  addiu       $t6, $t6, 0x20
    ctx->pc = 0x2a4ad8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
    // 0x2a4adc: 0x15c2fff6  bne         $t6, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2A4ADCu;
    {
        const bool branch_taken_0x2a4adc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A4AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4ADCu;
        // 0x2a4ae0: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4adc) {
            ctx->pc = 0x2A4AB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a4ab8;
        }
    }
    ctx->pc = 0x2A4AE4u;
label_2a4ae4:
    // 0x2a4ae4: 0x8dcb0000  lw          $t3, 0x0($t6)
    ctx->pc = 0x2a4ae4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x2a4ae8: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x2a4ae8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4aec: 0xac6b0000  sw          $t3, 0x0($v1)
    ctx->pc = 0x2a4aecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 11));
    // 0x2a4af0: 0x24a5d4f8  addiu       $a1, $a1, -0x2B08
    ctx->pc = 0x2a4af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956280));
    // 0x2a4af4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a4af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4af8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A4AF8u;
    SET_GPR_U32(ctx, 31, 0x2A4B00u);
    ctx->pc = 0x2A4AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4AF8u;
    // 0x2a4afc: 0x2610d500  addiu       $s0, $s0, -0x2B00 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A4AF8u, 0x2A4B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4B00u;
label_2a4b00:
    // 0x2a4b00: 0x3c0b0017  lui         $t3, 0x17
    ctx->pc = 0x2a4b00u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)23 << 16));
    // 0x2a4b04: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a4b04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4b08: 0x2565d558  addiu       $a1, $t3, -0x2AA8
    ctx->pc = 0x2a4b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), 4294956376));
    // 0x2a4b0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2a4b0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4b10: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4B10u;
    SET_GPR_U32(ctx, 31, 0x2A4B18u);
    ctx->pc = 0x2A4B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4B10u;
    // 0x2a4b14: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4B10u, 0x2A4B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4B18u;
label_2a4b18:
    // 0x2a4b18: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a4b18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4b1c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a4b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4b20: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4B20u;
    SET_GPR_U32(ctx, 31, 0x2A4B28u);
    ctx->pc = 0x2A4B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4B20u;
    // 0x2a4b24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4B20u, 0x2A4B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4B28u;
label_2a4b28:
    // 0x2a4b28: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a4b28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4b2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a4b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4b30: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4B30u;
    SET_GPR_U32(ctx, 31, 0x2A4B38u);
    ctx->pc = 0x2A4B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4B30u;
    // 0x2a4b34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4B30u, 0x2A4B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4B38u;
label_2a4b38:
    // 0x2a4b38: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a4b38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4b3c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a4b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4b40: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4B40u;
    SET_GPR_U32(ctx, 31, 0x2A4B48u);
    ctx->pc = 0x2A4B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4B40u;
    // 0x2a4b44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4B40u, 0x2A4B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4B48u;
label_2a4b48:
    // 0x2a4b48: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a4b48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4b4c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a4b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4b50: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4B50u;
    SET_GPR_U32(ctx, 31, 0x2A4B58u);
    ctx->pc = 0x2A4B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4B50u;
    // 0x2a4b54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4B50u, 0x2A4B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4B58u;
label_2a4b58:
    // 0x2a4b58: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x2a4b58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x2a4b5c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a4b5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4b60: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4B60u;
    SET_GPR_U32(ctx, 31, 0x2A4B68u);
    ctx->pc = 0x2A4B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4B60u;
    // 0x2a4b64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4B60u, 0x2A4B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4B68u;
label_2a4b68:
    // 0x2a4b68: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x2a4b68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a4b6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a4b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4b70: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4B70u;
    SET_GPR_U32(ctx, 31, 0x2A4B78u);
    ctx->pc = 0x2A4B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4B70u;
    // 0x2a4b74: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4B70u, 0x2A4B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4B78u;
label_2a4b78:
    // 0x2a4b78: 0x8fa40110  lw          $a0, 0x110($sp)
    ctx->pc = 0x2a4b78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2a4b7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a4b7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4b80: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4B80u;
    SET_GPR_U32(ctx, 31, 0x2A4B88u);
    ctx->pc = 0x2A4B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4B80u;
    // 0x2a4b84: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4B80u, 0x2A4B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4B88u;
label_2a4b88:
    // 0x2a4b88: 0x1620001e  bnez        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x2A4B88u;
    {
        const bool branch_taken_0x2a4b88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A4B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4B88u;
        // 0x2a4b8c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4b88) {
            ctx->pc = 0x2A4C04u;
            goto label_2a4c04;
        }
    }
    ctx->pc = 0x2A4B90u;
    // 0x2a4b90: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x2a4b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a4b94: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2a4b94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2a4b98: 0x24c6d6a0  addiu       $a2, $a2, -0x2960
    ctx->pc = 0x2a4b98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956704));
    // 0x2a4b9c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a4b9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4ba0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2a4ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2a4ba4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a4ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4ba8: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x2a4ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x2a4bac: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A4BACu;
    SET_GPR_U32(ctx, 31, 0x2A4BB4u);
    ctx->pc = 0x2A4BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4BACu;
    // 0x2a4bb0: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A4BACu, 0x2A4BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4BB4u;
label_2a4bb4:
    // 0x2a4bb4: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x2a4bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2a4bb8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2a4bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2a4bbc: 0x24c6d6a8  addiu       $a2, $a2, -0x2958
    ctx->pc = 0x2a4bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956712));
    // 0x2a4bc0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a4bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4bc4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2a4bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2a4bc8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a4bc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4bcc: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x2a4bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x2a4bd0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A4BD0u;
    SET_GPR_U32(ctx, 31, 0x2A4BD8u);
    ctx->pc = 0x2A4BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4BD0u;
    // 0x2a4bd4: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A4BD0u, 0x2A4BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4BD8u;
label_2a4bd8:
    // 0x2a4bd8: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x2a4bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2a4bdc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2a4bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2a4be0: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x2a4be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x2a4be4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a4be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4be8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2a4be8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2a4bec: 0x24c6d6b0  addiu       $a2, $a2, -0x2950
    ctx->pc = 0x2a4becu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956720));
    // 0x2a4bf0: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x2a4bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x2a4bf4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A4BF4u;
    SET_GPR_U32(ctx, 31, 0x2A4BFCu);
    ctx->pc = 0x2A4BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4BF4u;
    // 0x2a4bf8: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A4BF4u, 0x2A4BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4BFCu;
label_2a4bfc:
    // 0x2a4bfc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2A4BFCu;
    {
        const bool branch_taken_0x2a4bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4BFCu;
        // 0x2a4c00: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4bfc) {
            ctx->pc = 0x2A4C3Cu;
            goto label_2a4c3c;
        }
    }
    ctx->pc = 0x2A4C04u;
label_2a4c04:
    // 0x2a4c04: 0x12e20007  beq         $s7, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A4C04u;
    {
        const bool branch_taken_0x2a4c04 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A4C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4C04u;
        // 0x2a4c08: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4c04) {
            ctx->pc = 0x2A4C24u;
            goto label_2a4c24;
        }
    }
    ctx->pc = 0x2A4C0Cu;
    // 0x2a4c0c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a4c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4c10: 0x24a5d568  addiu       $a1, $a1, -0x2A98
    ctx->pc = 0x2a4c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956392));
    // 0x2a4c14: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4C14u;
    SET_GPR_U32(ctx, 31, 0x2A4C1Cu);
    ctx->pc = 0x2A4C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4C14u;
    // 0x2a4c18: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4C14u, 0x2A4C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4C1Cu;
label_2a4c1c:
    // 0x2a4c1c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A4C1Cu;
    {
        const bool branch_taken_0x2a4c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4C1Cu;
        // 0x2a4c20: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4c1c) {
            ctx->pc = 0x2A4C3Cu;
            goto label_2a4c3c;
        }
    }
    ctx->pc = 0x2A4C24u;
label_2a4c24:
    // 0x2a4c24: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a4c24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a4c28: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a4c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4c2c: 0x24a5b838  addiu       $a1, $a1, -0x47C8
    ctx->pc = 0x2a4c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948920));
    // 0x2a4c30: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4C30u;
    SET_GPR_U32(ctx, 31, 0x2A4C38u);
    ctx->pc = 0x2A4C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4C30u;
    // 0x2a4c34: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4C30u, 0x2A4C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4C38u;
label_2a4c38:
    // 0x2a4c38: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x2a4c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_2a4c3c:
    // 0x2a4c3c: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x2a4c3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2a4c40: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x2a4c40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2a4c44: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x2a4c44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2a4c48: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x2a4c48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2a4c4c: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x2a4c4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2a4c50: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x2a4c50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2a4c54: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x2a4c54u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a4c58: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2a4c58u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a4c5c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2a4c5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a4c60: 0x3e00008  jr          $ra
    ctx->pc = 0x2A4C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A4C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4C60u;
        // 0x2a4c64: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A4C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A4C68u;
    // 0x2a4c68: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x2a4c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x2a4c6c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2a4c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2a4c70: 0xafa500f8  sw          $a1, 0xF8($sp)
    ctx->pc = 0x2a4c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 5));
    // 0x2a4c74: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a4c74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a4c78: 0xafa70100  sw          $a3, 0x100($sp)
    ctx->pc = 0x2a4c78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 7));
    // 0x2a4c7c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a4c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a4c80: 0xafa600fc  sw          $a2, 0xFC($sp)
    ctx->pc = 0x2a4c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 6));
    // 0x2a4c84: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2a4c84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4c88: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x2a4c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x2a4c8c: 0x24a5d578  addiu       $a1, $a1, -0x2A88
    ctx->pc = 0x2a4c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956408));
    // 0x2a4c90: 0x7fb50150  sq          $s5, 0x150($sp)
    ctx->pc = 0x2a4c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 21));
    // 0x2a4c94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a4c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4c98: 0x7fb60140  sq          $s6, 0x140($sp)
    ctx->pc = 0x2a4c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 22));
    // 0x2a4c9c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a4c9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4ca0: 0x7fb70130  sq          $s7, 0x130($sp)
    ctx->pc = 0x2a4ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 23));
    // 0x2a4ca4: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x2a4ca4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4ca8: 0x7fbe0120  sq          $fp, 0x120($sp)
    ctx->pc = 0x2a4ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 30));
    // 0x2a4cac: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x2a4cacu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4cb0: 0xafa80104  sw          $t0, 0x104($sp)
    ctx->pc = 0x2a4cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 8));
    // 0x2a4cb4: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x2a4cb4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4cb8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2a4cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2a4cbc: 0x8fb101b8  lw          $s1, 0x1B8($sp)
    ctx->pc = 0x2a4cbcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
    // 0x2a4cc0: 0xafa000f4  sw          $zero, 0xF4($sp)
    ctx->pc = 0x2a4cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 0));
    // 0x2a4cc4: 0xa3a000f0  sb          $zero, 0xF0($sp)
    ctx->pc = 0x2a4cc4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 240), (uint8_t)GPR_U32(ctx, 0));
    // 0x2a4cc8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a4cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a4ccc: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2a4cccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2a4cd0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2a4cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2a4cd4: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x2a4cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x2a4cd8: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x2a4cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x2a4cdc: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x2a4cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x2a4ce0: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x2a4ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
    // 0x2a4ce4: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x2a4ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x2a4ce8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A4CE8u;
    SET_GPR_U32(ctx, 31, 0x2A4CF0u);
    ctx->pc = 0x2A4CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4CE8u;
    // 0x2a4cec: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A4CE8u, 0x2A4CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4CF0u;
label_2a4cf0:
    // 0x2a4cf0: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2A4CF0u;
    {
        const bool branch_taken_0x2a4cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A4CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4CF0u;
        // 0x2a4cf4: 0x8fa400f8  lw          $a0, 0xF8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4cf0) {
            ctx->pc = 0x2A4D98u;
            goto label_2a4d98;
        }
    }
    ctx->pc = 0x2A4CF8u;
    // 0x2a4cf8: 0x27b300b0  addiu       $s3, $sp, 0xB0
    ctx->pc = 0x2a4cf8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2a4cfc: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x2a4cfcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2a4d00: 0x3c140100  lui         $s4, 0x100
    ctx->pc = 0x2a4d00u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)256 << 16));
    // 0x2a4d04: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2a4d04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2a4d08: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a4d08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a4d0c: 0x0  nop
    ctx->pc = 0x2a4d0cu;
    // NOP
label_2a4d10:
    // 0x2a4d10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a4d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4d14: 0x2445d5d0  addiu       $a1, $v0, -0x2A30
    ctx->pc = 0x2a4d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956496));
    // 0x2a4d18: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a4d18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4d1c: 0x27a700f4  addiu       $a3, $sp, 0xF4
    ctx->pc = 0x2a4d1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x2a4d20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A4D20u;
    SET_GPR_U32(ctx, 31, 0x2A4D28u);
    ctx->pc = 0x2A4D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4D20u;
    // 0x2a4d24: 0x27a800f0  addiu       $t0, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A4D20u, 0x2A4D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4D28u;
label_2a4d28:
    // 0x2a4d28: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2A4D28u;
    {
        const bool branch_taken_0x2a4d28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A4D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4D28u;
        // 0x2a4d2c: 0x8fa400f4  lw          $a0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4d28) {
            ctx->pc = 0x2A4D94u;
            goto label_2a4d94;
        }
    }
    ctx->pc = 0x2A4D30u;
    // 0x2a4d30: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2a4d30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4d34: 0xc0a8c78  jal         func_2A31E0
    ctx->pc = 0x2A4D34u;
    SET_GPR_U32(ctx, 31, 0x2A4D3Cu);
    ctx->pc = 0x2A4D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4D34u;
    // 0x2a4d38: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A31E0u, 0x2A4D34u, 0x2A4D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4D3Cu;
label_2a4d3c:
    // 0x2a4d3c: 0x8fa500f4  lw          $a1, 0xF4($sp)
    ctx->pc = 0x2a4d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x2a4d40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a4d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4d44: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2a4d44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2a4d48: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2a4d48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4d4c: 0xc0a93c2  jal         func_2A4F08
    ctx->pc = 0x2A4D4Cu;
    SET_GPR_U32(ctx, 31, 0x2A4D54u);
    ctx->pc = 0x2A4D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4D4Cu;
    // 0x2a4d50: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A4F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A4F08u, 0x2A4D4Cu, 0x2A4D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4D54u;
label_2a4d54:
    // 0x2a4d54: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a4d54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a4d58: 0x93a900f0  lbu         $t1, 0xF0($sp)
    ctx->pc = 0x2a4d58u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2a4d5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a4d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4d60: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a4d60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4d64: 0x2446d600  addiu       $a2, $v0, -0x2A00
    ctx->pc = 0x2a4d64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956544));
    // 0x2a4d68: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2a4d68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4d6c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2a4d6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4d70: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A4D70u;
    SET_GPR_U32(ctx, 31, 0x2A4D78u);
    ctx->pc = 0x2A4D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4D70u;
    // 0x2a4d74: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A4D70u, 0x2A4D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4D78u;
label_2a4d78:
    // 0x2a4d78: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x2a4d78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4d7c: 0x2ae03  sra         $s5, $v0, 24
    ctx->pc = 0x2a4d7cu;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a4d80: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x2a4d80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x2a4d84: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x2a4d84u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2a4d88: 0x2aa20005  slti        $v0, $s5, 0x5
    ctx->pc = 0x2a4d88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2a4d8c: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x2A4D8Cu;
    {
        const bool branch_taken_0x2a4d8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A4D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4D8Cu;
        // 0x2a4d90: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4d8c) {
            ctx->pc = 0x2A4D10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a4d10;
        }
    }
    ctx->pc = 0x2A4D94u;
label_2a4d94:
    // 0x2a4d94: 0x8fa400f8  lw          $a0, 0xF8($sp)
    ctx->pc = 0x2a4d94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
label_2a4d98:
    // 0x2a4d98: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a4d98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a4d9c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a4d9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4da0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4DA0u;
    SET_GPR_U32(ctx, 31, 0x2A4DA8u);
    ctx->pc = 0x2A4DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4DA0u;
    // 0x2a4da4: 0x24a5d610  addiu       $a1, $a1, -0x29F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4DA0u, 0x2A4DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4DA8u;
label_2a4da8:
    // 0x2a4da8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a4da8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a4dac: 0x8fa400fc  lw          $a0, 0xFC($sp)
    ctx->pc = 0x2a4dacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x2a4db0: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a4db0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a4db4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a4db4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4db8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4DB8u;
    SET_GPR_U32(ctx, 31, 0x2A4DC0u);
    ctx->pc = 0x2A4DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4DB8u;
    // 0x2a4dbc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4DB8u, 0x2A4DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4DC0u;
label_2a4dc0:
    // 0x2a4dc0: 0x24140004  addiu       $s4, $zero, 0x4
    ctx->pc = 0x2a4dc0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2a4dc4: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x2a4dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2a4dc8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a4dc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4dcc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a4dccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4dd0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4DD0u;
    SET_GPR_U32(ctx, 31, 0x2A4DD8u);
    ctx->pc = 0x2A4DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4DD0u;
    // 0x2a4dd4: 0x3c120100  lui         $s2, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)256 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4DD0u, 0x2A4DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4DD8u;
label_2a4dd8:
    // 0x2a4dd8: 0x3c130100  lui         $s3, 0x100
    ctx->pc = 0x2a4dd8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)256 << 16));
    // 0x2a4ddc: 0x8fa40104  lw          $a0, 0x104($sp)
    ctx->pc = 0x2a4ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x2a4de0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a4de0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4de4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4DE4u;
    SET_GPR_U32(ctx, 31, 0x2A4DECu);
    ctx->pc = 0x2A4DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4DE4u;
    // 0x2a4de8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4DE4u, 0x2A4DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4DECu;
label_2a4dec:
    // 0x2a4dec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a4decu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4df0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a4df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4df4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4DF4u;
    SET_GPR_U32(ctx, 31, 0x2A4DFCu);
    ctx->pc = 0x2A4DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4DF4u;
    // 0x2a4df8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4DF4u, 0x2A4DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4DFCu;
label_2a4dfc:
    // 0x2a4dfc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a4dfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4e00: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a4e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4e04: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4E04u;
    SET_GPR_U32(ctx, 31, 0x2A4E0Cu);
    ctx->pc = 0x2A4E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4E04u;
    // 0x2a4e08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4E04u, 0x2A4E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4E0Cu;
label_2a4e0c:
    // 0x2a4e0c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a4e0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4e10: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a4e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4e14: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4E14u;
    SET_GPR_U32(ctx, 31, 0x2A4E1Cu);
    ctx->pc = 0x2A4E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4E14u;
    // 0x2a4e18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4E14u, 0x2A4E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4E1Cu;
label_2a4e1c:
    // 0x2a4e1c: 0x8fa401b0  lw          $a0, 0x1B0($sp)
    ctx->pc = 0x2a4e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2a4e20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a4e20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4e24: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4E24u;
    SET_GPR_U32(ctx, 31, 0x2A4E2Cu);
    ctx->pc = 0x2A4E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4E24u;
    // 0x2a4e28: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4E24u, 0x2A4E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4E2Cu;
label_2a4e2c:
    // 0x2a4e2c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2a4e2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2a4e30:
    // 0x2a4e30: 0x75102a  slt         $v0, $v1, $s5
    ctx->pc = 0x2a4e30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x2a4e34: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2A4E34u;
    {
        const bool branch_taken_0x2a4e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4E34u;
        // 0x2a4e38: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4e34) {
            ctx->pc = 0x2A4EB0u;
            goto label_2a4eb0;
        }
    }
    ctx->pc = 0x2A4E3Cu;
    // 0x2a4e3c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A4E3Cu;
    {
        const bool branch_taken_0x2a4e3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A4E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4E3Cu;
        // 0x2a4e40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4e3c) {
            ctx->pc = 0x2A4E50u;
            goto label_2a4e50;
        }
    }
    ctx->pc = 0x2A4E44u;
    // 0x2a4e44: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x2a4e44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2a4e48: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2A4E48u;
    {
        const bool branch_taken_0x2a4e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4E48u;
        // 0x2a4e4c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4e48) {
            ctx->pc = 0x2A4E84u;
            goto label_2a4e84;
        }
    }
    ctx->pc = 0x2A4E50u;
label_2a4e50:
    // 0x2a4e50: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A4E50u;
    {
        const bool branch_taken_0x2a4e50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A4E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4E50u;
        // 0x2a4e54: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4e50) {
            ctx->pc = 0x2A4E64u;
            goto label_2a4e64;
        }
    }
    ctx->pc = 0x2A4E58u;
    // 0x2a4e58: 0x8fa40104  lw          $a0, 0x104($sp)
    ctx->pc = 0x2a4e58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x2a4e5c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2A4E5Cu;
    {
        const bool branch_taken_0x2a4e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4E5Cu;
        // 0x2a4e60: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4e5c) {
            ctx->pc = 0x2A4E84u;
            goto label_2a4e84;
        }
    }
    ctx->pc = 0x2A4E64u;
label_2a4e64:
    // 0x2a4e64: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A4E64u;
    {
        const bool branch_taken_0x2a4e64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A4E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4E64u;
        // 0x2a4e68: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4e64) {
            ctx->pc = 0x2A4E78u;
            goto label_2a4e78;
        }
    }
    ctx->pc = 0x2A4E6Cu;
    // 0x2a4e6c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a4e6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4e70: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A4E70u;
    {
        const bool branch_taken_0x2a4e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4E70u;
        // 0x2a4e74: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4e70) {
            ctx->pc = 0x2A4E84u;
            goto label_2a4e84;
        }
    }
    ctx->pc = 0x2A4E78u;
label_2a4e78:
    // 0x2a4e78: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A4E78u;
    {
        const bool branch_taken_0x2a4e78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A4E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4E78u;
        // 0x2a4e7c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4e78) {
            ctx->pc = 0x2A4E94u;
            goto label_2a4e94;
        }
    }
    ctx->pc = 0x2A4E80u;
    // 0x2a4e80: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2a4e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_2a4e84:
    // 0x2a4e84: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4E84u;
    SET_GPR_U32(ctx, 31, 0x2A4E8Cu);
    ctx->pc = 0x2A4E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4E84u;
    // 0x2a4e88: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4E84u, 0x2A4E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4E8Cu;
label_2a4e8c:
    // 0x2a4e8c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A4E8Cu;
    {
        const bool branch_taken_0x2a4e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4E8Cu;
        // 0x2a4e90: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4e8c) {
            ctx->pc = 0x2A4EB0u;
            goto label_2a4eb0;
        }
    }
    ctx->pc = 0x2A4E94u;
label_2a4e94:
    // 0x2a4e94: 0x14740006  bne         $v1, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A4E94u;
    {
        const bool branch_taken_0x2a4e94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x2A4E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4E94u;
        // 0x2a4e98: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4e94) {
            ctx->pc = 0x2A4EB0u;
            goto label_2a4eb0;
        }
    }
    ctx->pc = 0x2A4E9Cu;
    // 0x2a4e9c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a4e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4ea0: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2a4ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2a4ea4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4EA4u;
    SET_GPR_U32(ctx, 31, 0x2A4EACu);
    ctx->pc = 0x2A4EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4EA4u;
    // 0x2a4ea8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4EA4u, 0x2A4EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4EACu;
label_2a4eac:
    // 0x2a4eac: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2a4eacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2a4eb0:
    // 0x2a4eb0: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x2a4eb0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a4eb4: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x2a4eb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2a4eb8: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x2A4EB8u;
    {
        const bool branch_taken_0x2a4eb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A4EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4EB8u;
        // 0x2a4ebc: 0x2539021  addu        $s2, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4eb8) {
            ctx->pc = 0x2A4E30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a4e30;
        }
    }
    ctx->pc = 0x2A4EC0u;
    // 0x2a4ec0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a4ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a4ec4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A4EC4u;
    {
        const bool branch_taken_0x2a4ec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4EC4u;
        // 0x2a4ec8: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4ec4) {
            ctx->pc = 0x2A4ED8u;
            goto label_2a4ed8;
        }
    }
    ctx->pc = 0x2A4ECCu;
    // 0x2a4ecc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2A4ECCu;
    SET_GPR_U32(ctx, 31, 0x2A4ED4u);
    ctx->pc = 0x2A4ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4ECCu;
    // 0x2a4ed0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2A4ECCu, 0x2A4ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4ED4u;
label_2a4ed4:
    // 0x2a4ed4: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x2a4ed4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_2a4ed8:
    // 0x2a4ed8: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x2a4ed8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2a4edc: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x2a4edcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2a4ee0: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x2a4ee0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2a4ee4: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x2a4ee4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2a4ee8: 0x7bb50150  lq          $s5, 0x150($sp)
    ctx->pc = 0x2a4ee8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2a4eec: 0x7bb60140  lq          $s6, 0x140($sp)
    ctx->pc = 0x2a4eecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2a4ef0: 0x7bb70130  lq          $s7, 0x130($sp)
    ctx->pc = 0x2a4ef0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2a4ef4: 0x7bbe0120  lq          $fp, 0x120($sp)
    ctx->pc = 0x2a4ef4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2a4ef8: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x2a4ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2a4efc: 0x3e00008  jr          $ra
    ctx->pc = 0x2A4EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A4F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4EFCu;
        // 0x2a4f00: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A4EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A4F04u;
    // 0x2a4f04: 0x0  nop
    ctx->pc = 0x2a4f04u;
    // NOP
}
