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

// Function: sub_007798B0
// Address: 0x7798b0 - 0x779b18
void sub_007798B0_0x7798b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007798B0_0x7798b0");
#endif

    switch (ctx->pc) {
        case 0x7798ecu: goto label_7798ec;
        case 0x7798f4u: goto label_7798f4;
        case 0x7798fcu: goto label_7798fc;
        case 0x779904u: goto label_779904;
        case 0x779918u: goto label_779918;
        case 0x77992cu: goto label_77992c;
        case 0x779954u: goto label_779954;
        case 0x779968u: goto label_779968;
        case 0x77997cu: goto label_77997c;
        case 0x779988u: goto label_779988;
        case 0x77999cu: goto label_77999c;
        case 0x7799b0u: goto label_7799b0;
        case 0x7799bcu: goto label_7799bc;
        case 0x7799c4u: goto label_7799c4;
        case 0x7799e4u: goto label_7799e4;
        case 0x7799f8u: goto label_7799f8;
        case 0x779a0cu: goto label_779a0c;
        case 0x779a28u: goto label_779a28;
        case 0x779a40u: goto label_779a40;
        case 0x779a48u: goto label_779a48;
        case 0x779a54u: goto label_779a54;
        case 0x779a60u: goto label_779a60;
        case 0x779a68u: goto label_779a68;
        case 0x779a78u: goto label_779a78;
        case 0x779a84u: goto label_779a84;
        case 0x779a8cu: goto label_779a8c;
        case 0x779ad0u: goto label_779ad0;
        case 0x779aecu: goto label_779aec;
        default: break;
    }

    ctx->pc = 0x7798b0u;

    // 0x7798b0: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x7798b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
    // 0x7798b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7798b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7798b8: 0x7fb001f0  sq          $s0, 0x1F0($sp)
    ctx->pc = 0x7798b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 16));
    // 0x7798bc: 0x7fb101e0  sq          $s1, 0x1E0($sp)
    ctx->pc = 0x7798bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 17));
    // 0x7798c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7798c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7798c4: 0x7fb201d0  sq          $s2, 0x1D0($sp)
    ctx->pc = 0x7798c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 18));
    // 0x7798c8: 0x7fb401b0  sq          $s4, 0x1B0($sp)
    ctx->pc = 0x7798c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 20));
    // 0x7798cc: 0x7fb501a0  sq          $s5, 0x1A0($sp)
    ctx->pc = 0x7798ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 21));
    // 0x7798d0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7798d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7798d4: 0x7fb60190  sq          $s6, 0x190($sp)
    ctx->pc = 0x7798d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 22));
    // 0x7798d8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7798d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7798dc: 0x7fb301c0  sq          $s3, 0x1C0($sp)
    ctx->pc = 0x7798dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 19));
    // 0x7798e0: 0xffbf0180  sd          $ra, 0x180($sp)
    ctx->pc = 0x7798e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 31));
    // 0x7798e4: 0xc204876  jal         func_8121D8
    ctx->pc = 0x7798E4u;
    SET_GPR_U32(ctx, 31, 0x7798ECu);
    ctx->pc = 0x7798E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7798E4u;
    // 0x7798e8: 0x8e0401b0  lw          $a0, 0x1B0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 432)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x7798E4u, 0x7798ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7798ECu;
label_7798ec:
    // 0x7798ec: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x7798ECu;
    SET_GPR_U32(ctx, 31, 0x7798F4u);
    ctx->pc = 0x7798F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7798ECu;
    // 0x7798f0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x7798ECu, 0x7798F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7798F4u;
label_7798f4:
    // 0x7798f4: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x7798F4u;
    SET_GPR_U32(ctx, 31, 0x7798FCu);
    ctx->pc = 0x7798F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7798F4u;
    // 0x7798f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x7798F4u, 0x7798FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7798FCu;
label_7798fc:
    // 0x7798fc: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x7798FCu;
    SET_GPR_U32(ctx, 31, 0x779904u);
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x7798FCu, 0x779904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779904u;
label_779904:
    // 0x779904: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x779904u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x779908: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x779908u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77990c: 0x24a528e0  addiu       $a1, $a1, 0x28E0
    ctx->pc = 0x77990cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10464));
    // 0x779910: 0xc1de3b0  jal         func_778EC0
    ctx->pc = 0x779910u;
    SET_GPR_U32(ctx, 31, 0x779918u);
    ctx->pc = 0x779914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779910u;
    // 0x779914: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x778EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x778EC0u, 0x779910u, 0x779918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779918u;
label_779918:
    // 0x779918: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x779918u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x77991c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x77991cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779920: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x779920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779924: 0xc1de3de  jal         func_778F78
    ctx->pc = 0x779924u;
    SET_GPR_U32(ctx, 31, 0x77992Cu);
    ctx->pc = 0x779928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779924u;
    // 0x779928: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x778F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x778F78u, 0x779924u, 0x77992Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77992Cu;
label_77992c:
    // 0x77992c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x77992cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x779930: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x779930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x779934: 0x5440006e  bnel        $v0, $zero, . + 4 + (0x6E << 2)
    ctx->pc = 0x779934u;
    {
        const bool branch_taken_0x779934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x779934) {
            ctx->pc = 0x779938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x779934u;
            // 0x779938: 0x7bb001f0  lq          $s0, 0x1F0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 496)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x779AF0u;
            goto label_779af0;
        }
    }
    ctx->pc = 0x77993Cu;
    // 0x77993c: 0x8e0201e8  lw          $v0, 0x1E8($s0)
    ctx->pc = 0x77993cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 488)));
    // 0x779940: 0x12220004  beq         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x779940u;
    {
        const bool branch_taken_0x779940 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x779944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779940u;
        // 0x779944: 0x261301d8  addiu       $s3, $s0, 0x1D8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x779940) {
            ctx->pc = 0x779954u;
            goto label_779954;
        }
    }
    ctx->pc = 0x779948u;
    // 0x779948: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x779948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77994c: 0xc205426  jal         func_815098
    ctx->pc = 0x77994Cu;
    SET_GPR_U32(ctx, 31, 0x779954u);
    ctx->pc = 0x779950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77994Cu;
    // 0x779950: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x77994Cu, 0x779954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779954u;
label_779954:
    // 0x779954: 0x8e0202bc  lw          $v0, 0x2BC($s0)
    ctx->pc = 0x779954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 700)));
    // 0x779958: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x779958u;
    {
        const bool branch_taken_0x779958 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x77995Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779958u;
        // 0x77995c: 0x260402ac  addiu       $a0, $s0, 0x2AC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 684));
        ctx->in_delay_slot = false;
        if (branch_taken_0x779958) {
            ctx->pc = 0x779968u;
            goto label_779968;
        }
    }
    ctx->pc = 0x779960u;
    // 0x779960: 0xc205426  jal         func_815098
    ctx->pc = 0x779960u;
    SET_GPR_U32(ctx, 31, 0x779968u);
    ctx->pc = 0x779964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779960u;
    // 0x779964: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x779960u, 0x779968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779968u;
label_779968:
    // 0x779968: 0x8e020390  lw          $v0, 0x390($s0)
    ctx->pc = 0x779968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 912)));
    // 0x77996c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x77996Cu;
    {
        const bool branch_taken_0x77996c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x779970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77996Cu;
        // 0x779970: 0x26040380  addiu       $a0, $s0, 0x380 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 896));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77996c) {
            ctx->pc = 0x77997Cu;
            goto label_77997c;
        }
    }
    ctx->pc = 0x779974u;
    // 0x779974: 0xc205426  jal         func_815098
    ctx->pc = 0x779974u;
    SET_GPR_U32(ctx, 31, 0x77997Cu);
    ctx->pc = 0x779978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779974u;
    // 0x779978: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x779974u, 0x77997Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77997Cu;
label_77997c:
    // 0x77997c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77997cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779980: 0xc1de488  jal         func_779220
    ctx->pc = 0x779980u;
    SET_GPR_U32(ctx, 31, 0x779988u);
    ctx->pc = 0x779984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779980u;
    // 0x779984: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x779220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779220u, 0x779980u, 0x779988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779988u;
label_779988:
    // 0x779988: 0x8e0401b4  lw          $a0, 0x1B4($s0)
    ctx->pc = 0x779988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 436)));
    // 0x77998c: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x77998Cu;
    {
        const bool branch_taken_0x77998c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x77998c) {
            ctx->pc = 0x7799B4u;
            goto label_7799b4;
        }
    }
    ctx->pc = 0x779994u;
    // 0x779994: 0xc204876  jal         func_8121D8
    ctx->pc = 0x779994u;
    SET_GPR_U32(ctx, 31, 0x77999Cu);
    ctx->pc = 0x779998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779994u;
    // 0x779998: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x779994u, 0x77999Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77999Cu;
label_77999c:
    // 0x77999c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x77999cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7799a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7799a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7799a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7799a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7799a8: 0xc1de44a  jal         func_779128
    ctx->pc = 0x7799A8u;
    SET_GPR_U32(ctx, 31, 0x7799B0u);
    ctx->pc = 0x7799ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7799A8u;
    // 0x7799ac: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x779128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779128u, 0x7799A8u, 0x7799B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7799B0u;
label_7799b0:
    // 0x7799b0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x7799b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7799b4:
    // 0x7799b4: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x7799B4u;
    SET_GPR_U32(ctx, 31, 0x7799BCu);
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x7799B4u, 0x7799BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7799BCu;
label_7799bc:
    // 0x7799bc: 0xc2044be  jal         func_8112F8
    ctx->pc = 0x7799BCu;
    SET_GPR_U32(ctx, 31, 0x7799C4u);
    ctx->pc = 0x8112F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112F8u, 0x7799BCu, 0x7799C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7799C4u;
label_7799c4:
    // 0x7799c4: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x7799c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7799c8: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x7799c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x7799cc: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7799CCu;
    {
        const bool branch_taken_0x7799cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7799cc) {
            ctx->pc = 0x7799D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7799CCu;
            // 0x7799d0: 0x8e04005c  lw          $a0, 0x5C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7799ECu;
            goto label_7799ec;
        }
    }
    ctx->pc = 0x7799D4u;
    // 0x7799d4: 0x8e0506e0  lw          $a1, 0x6E0($s0)
    ctx->pc = 0x7799d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1760)));
    // 0x7799d8: 0x2604002c  addiu       $a0, $s0, 0x2C
    ctx->pc = 0x7799d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x7799dc: 0xc20445a  jal         func_811168
    ctx->pc = 0x7799DCu;
    SET_GPR_U32(ctx, 31, 0x7799E4u);
    ctx->pc = 0x7799E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7799DCu;
    // 0x7799e0: 0x3c067000  lui         $a2, 0x7000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28672 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811168u, 0x7799DCu, 0x7799E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7799E4u;
label_7799e4:
    // 0x7799e4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7799E4u;
    {
        const bool branch_taken_0x7799e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7799E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7799E4u;
        // 0x7799e8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7799e4) {
            ctx->pc = 0x7799FCu;
            goto label_7799fc;
        }
    }
    ctx->pc = 0x7799ECu;
label_7799ec:
    // 0x7799ec: 0x3c067000  lui         $a2, 0x7000
    ctx->pc = 0x7799ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28672 << 16));
    // 0x7799f0: 0xc20440a  jal         func_811028
    ctx->pc = 0x7799F0u;
    SET_GPR_U32(ctx, 31, 0x7799F8u);
    ctx->pc = 0x7799F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7799F0u;
    // 0x7799f4: 0x8e0506e0  lw          $a1, 0x6E0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811028u, 0x7799F0u, 0x7799F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7799F8u;
label_7799f8:
    // 0x7799f8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7799f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7799fc:
    // 0x7799fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7799fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779a00: 0x260501c0  addiu       $a1, $s0, 0x1C0
    ctx->pc = 0x779a00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
    // 0x779a04: 0xc20557a  jal         func_8155E8
    ctx->pc = 0x779A04u;
    SET_GPR_U32(ctx, 31, 0x779A0Cu);
    ctx->pc = 0x779A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779A04u;
    // 0x779a08: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8155E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8155E8u, 0x779A04u, 0x779A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779A0Cu;
label_779a0c:
    // 0x779a0c: 0x8e09005c  lw          $t1, 0x5C($s0)
    ctx->pc = 0x779a0cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x779a10: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x779a10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779a14: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x779a14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779a18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x779a18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779a1c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x779a1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779a20: 0xc1de4b2  jal         func_7792C8
    ctx->pc = 0x779A20u;
    SET_GPR_U32(ctx, 31, 0x779A28u);
    ctx->pc = 0x779A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779A20u;
    // 0x779a24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7792C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7792C8u, 0x779A20u, 0x779A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779A28u;
label_779a28:
    // 0x779a28: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x779a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x779a2c: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x779a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x779a30: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x779a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x779a34: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x779a34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x779a38: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x779A38u;
    SET_GPR_U32(ctx, 31, 0x779A40u);
    ctx->pc = 0x779A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779A38u;
    // 0x779a3c: 0xae030014  sw          $v1, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x779A38u, 0x779A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779A40u;
label_779a40:
    // 0x779a40: 0xc20544a  jal         func_815128
    ctx->pc = 0x779A40u;
    SET_GPR_U32(ctx, 31, 0x779A48u);
    ctx->pc = 0x779A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779A40u;
    // 0x779a44: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815128u, 0x779A40u, 0x779A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779A48u;
label_779a48:
    // 0x779a48: 0xc60c0018  lwc1        $f12, 0x18($s0)
    ctx->pc = 0x779a48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x779a4c: 0xc2054c6  jal         func_815318
    ctx->pc = 0x779A4Cu;
    SET_GPR_U32(ctx, 31, 0x779A54u);
    ctx->pc = 0x779A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779A4Cu;
    // 0x779a50: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815318u, 0x779A4Cu, 0x779A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779A54u;
label_779a54:
    // 0x779a54: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x779a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779a58: 0xc205468  jal         func_8151A0
    ctx->pc = 0x779A58u;
    SET_GPR_U32(ctx, 31, 0x779A60u);
    ctx->pc = 0x779A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779A58u;
    // 0x779a5c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151A0u, 0x779A58u, 0x779A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779A60u;
label_779a60:
    // 0x779a60: 0xc205470  jal         func_8151C0
    ctx->pc = 0x779A60u;
    SET_GPR_U32(ctx, 31, 0x779A68u);
    ctx->pc = 0x779A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779A60u;
    // 0x779a64: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151C0u, 0x779A60u, 0x779A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779A68u;
label_779a68:
    // 0x779a68: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x779a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779a6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x779a6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779a70: 0xc2054aa  jal         func_8152A8
    ctx->pc = 0x779A70u;
    SET_GPR_U32(ctx, 31, 0x779A78u);
    ctx->pc = 0x779A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779A70u;
    // 0x779a74: 0x26050170  addiu       $a1, $s0, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8152A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8152A8u, 0x779A70u, 0x779A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779A78u;
label_779a78:
    // 0x779a78: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x779a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779a7c: 0xc2057c8  jal         func_815F20
    ctx->pc = 0x779A7Cu;
    SET_GPR_U32(ctx, 31, 0x779A84u);
    ctx->pc = 0x779A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779A7Cu;
    // 0x779a80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F20u, 0x779A7Cu, 0x779A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779A84u;
label_779a84:
    // 0x779a84: 0xc2054da  jal         func_815368
    ctx->pc = 0x779A84u;
    SET_GPR_U32(ctx, 31, 0x779A8Cu);
    ctx->pc = 0x779A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779A84u;
    // 0x779a88: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815368u, 0x779A84u, 0x779A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779A8Cu;
label_779a8c:
    // 0x779a8c: 0xc6010750  lwc1        $f1, 0x750($s0)
    ctx->pc = 0x779a8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x779a90: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x779a90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x779a94: 0x3c013f7d  lui         $at, 0x3F7D
    ctx->pc = 0x779a94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16253 << 16));
    // 0x779a98: 0x342170a4  ori         $at, $at, 0x70A4
    ctx->pc = 0x779a98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28836);
    // 0x779a9c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x779a9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x779aa0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x779aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x779aa4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x779aa4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x779aa8: 0x0  nop
    ctx->pc = 0x779aa8u;
    // NOP
    // 0x779aac: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x779AACu;
    {
        const bool branch_taken_0x779aac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x779AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779AACu;
        // 0x779ab0: 0x2883e  dsrl32      $s1, $v0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x779aac) {
            ctx->pc = 0x779AD0u;
            goto label_779ad0;
        }
    }
    ctx->pc = 0x779AB4u;
    // 0x779ab4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x779ab4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x779ab8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x779ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779abc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x779abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779ac0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x779ac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779ac4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x779ac4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779ac8: 0xc1de51c  jal         func_779470
    ctx->pc = 0x779AC8u;
    SET_GPR_U32(ctx, 31, 0x779AD0u);
    ctx->pc = 0x779ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779AC8u;
    // 0x779acc: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x779470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779470u, 0x779AC8u, 0x779AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779AD0u;
label_779ad0:
    // 0x779ad0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x779ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779ad4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x779ad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779ad8: 0xc4ac0750  lwc1        $f12, 0x750($a1)
    ctx->pc = 0x779ad8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x779adc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x779adcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779ae0: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x779ae0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779ae4: 0xc1de51c  jal         func_779470
    ctx->pc = 0x779AE4u;
    SET_GPR_U32(ctx, 31, 0x779AECu);
    ctx->pc = 0x779AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779AE4u;
    // 0x779ae8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x779470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779470u, 0x779AE4u, 0x779AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779AECu;
label_779aec:
    // 0x779aec: 0x7bb001f0  lq          $s0, 0x1F0($sp)
    ctx->pc = 0x779aecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_779af0:
    // 0x779af0: 0x7bb101e0  lq          $s1, 0x1E0($sp)
    ctx->pc = 0x779af0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x779af4: 0x7bb201d0  lq          $s2, 0x1D0($sp)
    ctx->pc = 0x779af4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x779af8: 0x7bb301c0  lq          $s3, 0x1C0($sp)
    ctx->pc = 0x779af8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x779afc: 0x7bb401b0  lq          $s4, 0x1B0($sp)
    ctx->pc = 0x779afcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x779b00: 0x7bb501a0  lq          $s5, 0x1A0($sp)
    ctx->pc = 0x779b00u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x779b04: 0x7bb60190  lq          $s6, 0x190($sp)
    ctx->pc = 0x779b04u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x779b08: 0xdfbf0180  ld          $ra, 0x180($sp)
    ctx->pc = 0x779b08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x779b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x779B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x779B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779B0Cu;
        // 0x779b10: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x779B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x779B14u;
    // 0x779b14: 0x0  nop
    ctx->pc = 0x779b14u;
    // NOP
}
