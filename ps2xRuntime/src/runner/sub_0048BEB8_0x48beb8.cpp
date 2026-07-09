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

// Function: sub_0048BEB8
// Address: 0x48beb8 - 0x48c798
void sub_0048BEB8_0x48beb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048BEB8_0x48beb8");
#endif

    switch (ctx->pc) {
        case 0x48bee4u: goto label_48bee4;
        case 0x48bf00u: goto label_48bf00;
        case 0x48bf1cu: goto label_48bf1c;
        case 0x48bf38u: goto label_48bf38;
        case 0x48bf54u: goto label_48bf54;
        case 0x48bf70u: goto label_48bf70;
        case 0x48bf8cu: goto label_48bf8c;
        case 0x48bfa8u: goto label_48bfa8;
        case 0x48bfc4u: goto label_48bfc4;
        case 0x48bfe0u: goto label_48bfe0;
        case 0x48bffcu: goto label_48bffc;
        case 0x48c018u: goto label_48c018;
        case 0x48c034u: goto label_48c034;
        case 0x48c050u: goto label_48c050;
        case 0x48c06cu: goto label_48c06c;
        case 0x48c088u: goto label_48c088;
        case 0x48c0a4u: goto label_48c0a4;
        case 0x48c0c0u: goto label_48c0c0;
        case 0x48c0dcu: goto label_48c0dc;
        case 0x48c0f8u: goto label_48c0f8;
        case 0x48c114u: goto label_48c114;
        case 0x48c130u: goto label_48c130;
        case 0x48c14cu: goto label_48c14c;
        case 0x48c168u: goto label_48c168;
        case 0x48c184u: goto label_48c184;
        case 0x48c1a0u: goto label_48c1a0;
        case 0x48c1bcu: goto label_48c1bc;
        case 0x48c1dcu: goto label_48c1dc;
        case 0x48c1ecu: goto label_48c1ec;
        case 0x48c1fcu: goto label_48c1fc;
        case 0x48c20cu: goto label_48c20c;
        case 0x48c21cu: goto label_48c21c;
        case 0x48c22cu: goto label_48c22c;
        case 0x48c23cu: goto label_48c23c;
        case 0x48c24cu: goto label_48c24c;
        case 0x48c25cu: goto label_48c25c;
        case 0x48c26cu: goto label_48c26c;
        case 0x48c27cu: goto label_48c27c;
        case 0x48c28cu: goto label_48c28c;
        case 0x48c29cu: goto label_48c29c;
        case 0x48c2acu: goto label_48c2ac;
        case 0x48c2bcu: goto label_48c2bc;
        case 0x48c2ccu: goto label_48c2cc;
        case 0x48c2dcu: goto label_48c2dc;
        case 0x48c2ecu: goto label_48c2ec;
        case 0x48c2fcu: goto label_48c2fc;
        case 0x48c30cu: goto label_48c30c;
        case 0x48c31cu: goto label_48c31c;
        case 0x48c32cu: goto label_48c32c;
        case 0x48c33cu: goto label_48c33c;
        case 0x48c34cu: goto label_48c34c;
        case 0x48c35cu: goto label_48c35c;
        case 0x48c36cu: goto label_48c36c;
        case 0x48c37cu: goto label_48c37c;
        case 0x48c3a0u: goto label_48c3a0;
        case 0x48c3c0u: goto label_48c3c0;
        case 0x48c3e0u: goto label_48c3e0;
        case 0x48c400u: goto label_48c400;
        case 0x48c420u: goto label_48c420;
        case 0x48c440u: goto label_48c440;
        case 0x48c460u: goto label_48c460;
        case 0x48c480u: goto label_48c480;
        case 0x48c4a0u: goto label_48c4a0;
        case 0x48c4c0u: goto label_48c4c0;
        case 0x48c4e0u: goto label_48c4e0;
        case 0x48c500u: goto label_48c500;
        case 0x48c520u: goto label_48c520;
        case 0x48c540u: goto label_48c540;
        case 0x48c560u: goto label_48c560;
        case 0x48c580u: goto label_48c580;
        case 0x48c5a0u: goto label_48c5a0;
        case 0x48c5c0u: goto label_48c5c0;
        case 0x48c5e0u: goto label_48c5e0;
        case 0x48c600u: goto label_48c600;
        case 0x48c620u: goto label_48c620;
        case 0x48c640u: goto label_48c640;
        case 0x48c660u: goto label_48c660;
        case 0x48c680u: goto label_48c680;
        case 0x48c6a0u: goto label_48c6a0;
        case 0x48c6c0u: goto label_48c6c0;
        case 0x48c6e0u: goto label_48c6e0;
        case 0x48c704u: goto label_48c704;
        case 0x48c724u: goto label_48c724;
        case 0x48c784u: goto label_48c784;
        default: break;
    }

    ctx->pc = 0x48beb8u;

label_48beb8:
    // 0x48beb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x48beb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x48bebc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x48bebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x48bec0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x48bec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x48bec4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x48bec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x48bec8: 0x14a2012c  bne         $a1, $v0, . + 4 + (0x12C << 2)
    ctx->pc = 0x48BEC8u;
    {
        const bool branch_taken_0x48bec8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x48BECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BEC8u;
        // 0x48becc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48bec8) {
            ctx->pc = 0x48C37Cu;
            goto label_48c37c;
        }
    }
    ctx->pc = 0x48BED0u;
    // 0x48bed0: 0x108000be  beqz        $a0, . + 4 + (0xBE << 2)
    ctx->pc = 0x48BED0u;
    {
        const bool branch_taken_0x48bed0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x48BED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BED0u;
        // 0x48bed4: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48bed0) {
            ctx->pc = 0x48C1CCu;
            goto label_48c1cc;
        }
    }
    ctx->pc = 0x48BED8u;
    // 0x48bed8: 0x26104968  addiu       $s0, $s0, 0x4968
    ctx->pc = 0x48bed8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18792));
    // 0x48bedc: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48BEDCu;
    SET_GPR_U32(ctx, 31, 0x48BEE4u);
    ctx->pc = 0x48BEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BEDCu;
    // 0x48bee0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48BEDCu, 0x48BEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BEE4u;
label_48bee4:
    // 0x48bee4: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48bee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48bee8: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48bee8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x48beec: 0x26314978  addiu       $s1, $s1, 0x4978
    ctx->pc = 0x48beecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18808));
    // 0x48bef0: 0x2463cf78  addiu       $v1, $v1, -0x3088
    ctx->pc = 0x48bef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954872));
    // 0x48bef4: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x48bef4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48bef8: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48BEF8u;
    SET_GPR_U32(ctx, 31, 0x48BF00u);
    ctx->pc = 0x48BEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BEF8u;
    // 0x48befc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48BEF8u, 0x48BF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BF00u;
label_48bf00:
    // 0x48bf00: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48bf00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48bf04: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x48bf04u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48bf08: 0x26104988  addiu       $s0, $s0, 0x4988
    ctx->pc = 0x48bf08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18824));
    // 0x48bf0c: 0x2463cf10  addiu       $v1, $v1, -0x30F0
    ctx->pc = 0x48bf0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954768));
    // 0x48bf10: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48bf10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x48bf14: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48BF14u;
    SET_GPR_U32(ctx, 31, 0x48BF1Cu);
    ctx->pc = 0x48BF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BF14u;
    // 0x48bf18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48BF14u, 0x48BF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BF1Cu;
label_48bf1c:
    // 0x48bf1c: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48bf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48bf20: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48bf20u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x48bf24: 0x26314998  addiu       $s1, $s1, 0x4998
    ctx->pc = 0x48bf24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18840));
    // 0x48bf28: 0x2463cea8  addiu       $v1, $v1, -0x3158
    ctx->pc = 0x48bf28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954664));
    // 0x48bf2c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x48bf2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48bf30: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48BF30u;
    SET_GPR_U32(ctx, 31, 0x48BF38u);
    ctx->pc = 0x48BF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BF30u;
    // 0x48bf34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48BF30u, 0x48BF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BF38u;
label_48bf38:
    // 0x48bf38: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48bf38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48bf3c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x48bf3cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48bf40: 0x261049a8  addiu       $s0, $s0, 0x49A8
    ctx->pc = 0x48bf40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18856));
    // 0x48bf44: 0x2463ce40  addiu       $v1, $v1, -0x31C0
    ctx->pc = 0x48bf44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954560));
    // 0x48bf48: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48bf48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x48bf4c: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48BF4Cu;
    SET_GPR_U32(ctx, 31, 0x48BF54u);
    ctx->pc = 0x48BF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BF4Cu;
    // 0x48bf50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48BF4Cu, 0x48BF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BF54u;
label_48bf54:
    // 0x48bf54: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48bf54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48bf58: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48bf58u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x48bf5c: 0x263149b8  addiu       $s1, $s1, 0x49B8
    ctx->pc = 0x48bf5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18872));
    // 0x48bf60: 0x2463cdd8  addiu       $v1, $v1, -0x3228
    ctx->pc = 0x48bf60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954456));
    // 0x48bf64: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x48bf64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48bf68: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48BF68u;
    SET_GPR_U32(ctx, 31, 0x48BF70u);
    ctx->pc = 0x48BF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BF68u;
    // 0x48bf6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48BF68u, 0x48BF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BF70u;
label_48bf70:
    // 0x48bf70: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48bf70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48bf74: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x48bf74u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48bf78: 0x261049c8  addiu       $s0, $s0, 0x49C8
    ctx->pc = 0x48bf78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18888));
    // 0x48bf7c: 0x2463cd70  addiu       $v1, $v1, -0x3290
    ctx->pc = 0x48bf7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954352));
    // 0x48bf80: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48bf80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x48bf84: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48BF84u;
    SET_GPR_U32(ctx, 31, 0x48BF8Cu);
    ctx->pc = 0x48BF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BF84u;
    // 0x48bf88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48BF84u, 0x48BF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BF8Cu;
label_48bf8c:
    // 0x48bf8c: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48bf8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48bf90: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48bf90u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x48bf94: 0x263149d8  addiu       $s1, $s1, 0x49D8
    ctx->pc = 0x48bf94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18904));
    // 0x48bf98: 0x2463cd08  addiu       $v1, $v1, -0x32F8
    ctx->pc = 0x48bf98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954248));
    // 0x48bf9c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x48bf9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48bfa0: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48BFA0u;
    SET_GPR_U32(ctx, 31, 0x48BFA8u);
    ctx->pc = 0x48BFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BFA0u;
    // 0x48bfa4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48BFA0u, 0x48BFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BFA8u;
label_48bfa8:
    // 0x48bfa8: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48bfa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48bfac: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x48bfacu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48bfb0: 0x261049e8  addiu       $s0, $s0, 0x49E8
    ctx->pc = 0x48bfb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18920));
    // 0x48bfb4: 0x2463cca0  addiu       $v1, $v1, -0x3360
    ctx->pc = 0x48bfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954144));
    // 0x48bfb8: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48bfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x48bfbc: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48BFBCu;
    SET_GPR_U32(ctx, 31, 0x48BFC4u);
    ctx->pc = 0x48BFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BFBCu;
    // 0x48bfc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48BFBCu, 0x48BFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BFC4u;
label_48bfc4:
    // 0x48bfc4: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48bfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48bfc8: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48bfc8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x48bfcc: 0x263149f8  addiu       $s1, $s1, 0x49F8
    ctx->pc = 0x48bfccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18936));
    // 0x48bfd0: 0x2463cc38  addiu       $v1, $v1, -0x33C8
    ctx->pc = 0x48bfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954040));
    // 0x48bfd4: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x48bfd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48bfd8: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48BFD8u;
    SET_GPR_U32(ctx, 31, 0x48BFE0u);
    ctx->pc = 0x48BFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BFD8u;
    // 0x48bfdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48BFD8u, 0x48BFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BFE0u;
label_48bfe0:
    // 0x48bfe0: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48bfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48bfe4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x48bfe4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48bfe8: 0x26104a08  addiu       $s0, $s0, 0x4A08
    ctx->pc = 0x48bfe8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18952));
    // 0x48bfec: 0x2463cbd0  addiu       $v1, $v1, -0x3430
    ctx->pc = 0x48bfecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953936));
    // 0x48bff0: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48bff0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x48bff4: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48BFF4u;
    SET_GPR_U32(ctx, 31, 0x48BFFCu);
    ctx->pc = 0x48BFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BFF4u;
    // 0x48bff8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48BFF4u, 0x48BFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BFFCu;
label_48bffc:
    // 0x48bffc: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48bffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48c000: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48c000u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x48c004: 0x26314a18  addiu       $s1, $s1, 0x4A18
    ctx->pc = 0x48c004u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18968));
    // 0x48c008: 0x2463cb68  addiu       $v1, $v1, -0x3498
    ctx->pc = 0x48c008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953832));
    // 0x48c00c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x48c00cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48c010: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48C010u;
    SET_GPR_U32(ctx, 31, 0x48C018u);
    ctx->pc = 0x48C014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C010u;
    // 0x48c014: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48C010u, 0x48C018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C018u;
label_48c018:
    // 0x48c018: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48c018u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48c01c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x48c01cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48c020: 0x26104a28  addiu       $s0, $s0, 0x4A28
    ctx->pc = 0x48c020u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18984));
    // 0x48c024: 0x2463cb00  addiu       $v1, $v1, -0x3500
    ctx->pc = 0x48c024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953728));
    // 0x48c028: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48c028u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x48c02c: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48C02Cu;
    SET_GPR_U32(ctx, 31, 0x48C034u);
    ctx->pc = 0x48C030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C02Cu;
    // 0x48c030: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48C02Cu, 0x48C034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C034u;
label_48c034:
    // 0x48c034: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48c034u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48c038: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48c038u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x48c03c: 0x26314a38  addiu       $s1, $s1, 0x4A38
    ctx->pc = 0x48c03cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 19000));
    // 0x48c040: 0x2463ca98  addiu       $v1, $v1, -0x3568
    ctx->pc = 0x48c040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953624));
    // 0x48c044: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x48c044u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48c048: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48C048u;
    SET_GPR_U32(ctx, 31, 0x48C050u);
    ctx->pc = 0x48C04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C048u;
    // 0x48c04c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48C048u, 0x48C050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C050u;
label_48c050:
    // 0x48c050: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48c050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48c054: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x48c054u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48c058: 0x26104a48  addiu       $s0, $s0, 0x4A48
    ctx->pc = 0x48c058u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19016));
    // 0x48c05c: 0x2463ca30  addiu       $v1, $v1, -0x35D0
    ctx->pc = 0x48c05cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953520));
    // 0x48c060: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48c060u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x48c064: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48C064u;
    SET_GPR_U32(ctx, 31, 0x48C06Cu);
    ctx->pc = 0x48C068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C064u;
    // 0x48c068: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48C064u, 0x48C06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C06Cu;
label_48c06c:
    // 0x48c06c: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48c06cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48c070: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48c070u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x48c074: 0x26314a58  addiu       $s1, $s1, 0x4A58
    ctx->pc = 0x48c074u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 19032));
    // 0x48c078: 0x2463c9c8  addiu       $v1, $v1, -0x3638
    ctx->pc = 0x48c078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953416));
    // 0x48c07c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x48c07cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48c080: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48C080u;
    SET_GPR_U32(ctx, 31, 0x48C088u);
    ctx->pc = 0x48C084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C080u;
    // 0x48c084: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48C080u, 0x48C088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C088u;
label_48c088:
    // 0x48c088: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48c088u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48c08c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x48c08cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48c090: 0x26104a68  addiu       $s0, $s0, 0x4A68
    ctx->pc = 0x48c090u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19048));
    // 0x48c094: 0x2463c960  addiu       $v1, $v1, -0x36A0
    ctx->pc = 0x48c094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953312));
    // 0x48c098: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48c098u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x48c09c: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48C09Cu;
    SET_GPR_U32(ctx, 31, 0x48C0A4u);
    ctx->pc = 0x48C0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C09Cu;
    // 0x48c0a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48C09Cu, 0x48C0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C0A4u;
label_48c0a4:
    // 0x48c0a4: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48c0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48c0a8: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48c0a8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x48c0ac: 0x26314a78  addiu       $s1, $s1, 0x4A78
    ctx->pc = 0x48c0acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 19064));
    // 0x48c0b0: 0x2463c8f8  addiu       $v1, $v1, -0x3708
    ctx->pc = 0x48c0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953208));
    // 0x48c0b4: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x48c0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48c0b8: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48C0B8u;
    SET_GPR_U32(ctx, 31, 0x48C0C0u);
    ctx->pc = 0x48C0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C0B8u;
    // 0x48c0bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48C0B8u, 0x48C0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C0C0u;
label_48c0c0:
    // 0x48c0c0: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48c0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48c0c4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x48c0c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48c0c8: 0x26104a88  addiu       $s0, $s0, 0x4A88
    ctx->pc = 0x48c0c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19080));
    // 0x48c0cc: 0x2463c890  addiu       $v1, $v1, -0x3770
    ctx->pc = 0x48c0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953104));
    // 0x48c0d0: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48c0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x48c0d4: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48C0D4u;
    SET_GPR_U32(ctx, 31, 0x48C0DCu);
    ctx->pc = 0x48C0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C0D4u;
    // 0x48c0d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48C0D4u, 0x48C0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C0DCu;
label_48c0dc:
    // 0x48c0dc: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48c0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48c0e0: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48c0e0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x48c0e4: 0x26314a98  addiu       $s1, $s1, 0x4A98
    ctx->pc = 0x48c0e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 19096));
    // 0x48c0e8: 0x2463c828  addiu       $v1, $v1, -0x37D8
    ctx->pc = 0x48c0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953000));
    // 0x48c0ec: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x48c0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48c0f0: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48C0F0u;
    SET_GPR_U32(ctx, 31, 0x48C0F8u);
    ctx->pc = 0x48C0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C0F0u;
    // 0x48c0f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48C0F0u, 0x48C0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C0F8u;
label_48c0f8:
    // 0x48c0f8: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48c0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48c0fc: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x48c0fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48c100: 0x26104aa8  addiu       $s0, $s0, 0x4AA8
    ctx->pc = 0x48c100u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19112));
    // 0x48c104: 0x2463c7c0  addiu       $v1, $v1, -0x3840
    ctx->pc = 0x48c104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952896));
    // 0x48c108: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48c108u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x48c10c: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48C10Cu;
    SET_GPR_U32(ctx, 31, 0x48C114u);
    ctx->pc = 0x48C110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C10Cu;
    // 0x48c110: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48C10Cu, 0x48C114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C114u;
label_48c114:
    // 0x48c114: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48c114u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48c118: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48c118u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x48c11c: 0x26314ab8  addiu       $s1, $s1, 0x4AB8
    ctx->pc = 0x48c11cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 19128));
    // 0x48c120: 0x2463c758  addiu       $v1, $v1, -0x38A8
    ctx->pc = 0x48c120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952792));
    // 0x48c124: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x48c124u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48c128: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48C128u;
    SET_GPR_U32(ctx, 31, 0x48C130u);
    ctx->pc = 0x48C12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C128u;
    // 0x48c12c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48C128u, 0x48C130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C130u;
label_48c130:
    // 0x48c130: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48c130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48c134: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x48c134u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48c138: 0x26104ac8  addiu       $s0, $s0, 0x4AC8
    ctx->pc = 0x48c138u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19144));
    // 0x48c13c: 0x2463cfe0  addiu       $v1, $v1, -0x3020
    ctx->pc = 0x48c13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954976));
    // 0x48c140: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48c140u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x48c144: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48C144u;
    SET_GPR_U32(ctx, 31, 0x48C14Cu);
    ctx->pc = 0x48C148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C144u;
    // 0x48c148: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48C144u, 0x48C14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C14Cu;
label_48c14c:
    // 0x48c14c: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48c14cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48c150: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48c150u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x48c154: 0x26314ad8  addiu       $s1, $s1, 0x4AD8
    ctx->pc = 0x48c154u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 19160));
    // 0x48c158: 0x2463c6f0  addiu       $v1, $v1, -0x3910
    ctx->pc = 0x48c158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952688));
    // 0x48c15c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x48c15cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48c160: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48C160u;
    SET_GPR_U32(ctx, 31, 0x48C168u);
    ctx->pc = 0x48C164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C160u;
    // 0x48c164: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48C160u, 0x48C168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C168u;
label_48c168:
    // 0x48c168: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48c168u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48c16c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x48c16cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48c170: 0x26104ae8  addiu       $s0, $s0, 0x4AE8
    ctx->pc = 0x48c170u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19176));
    // 0x48c174: 0x2463c688  addiu       $v1, $v1, -0x3978
    ctx->pc = 0x48c174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952584));
    // 0x48c178: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48c178u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x48c17c: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48C17Cu;
    SET_GPR_U32(ctx, 31, 0x48C184u);
    ctx->pc = 0x48C180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C17Cu;
    // 0x48c180: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48C17Cu, 0x48C184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C184u;
label_48c184:
    // 0x48c184: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48c184u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48c188: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48c188u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x48c18c: 0x26314af8  addiu       $s1, $s1, 0x4AF8
    ctx->pc = 0x48c18cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 19192));
    // 0x48c190: 0x2463c620  addiu       $v1, $v1, -0x39E0
    ctx->pc = 0x48c190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952480));
    // 0x48c194: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x48c194u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48c198: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48C198u;
    SET_GPR_U32(ctx, 31, 0x48C1A0u);
    ctx->pc = 0x48C19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C198u;
    // 0x48c19c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48C198u, 0x48C1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C1A0u;
label_48c1a0:
    // 0x48c1a0: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48c1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48c1a4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x48c1a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48c1a8: 0x26104b08  addiu       $s0, $s0, 0x4B08
    ctx->pc = 0x48c1a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19208));
    // 0x48c1ac: 0x2463c5b8  addiu       $v1, $v1, -0x3A48
    ctx->pc = 0x48c1acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952376));
    // 0x48c1b0: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48c1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x48c1b4: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48C1B4u;
    SET_GPR_U32(ctx, 31, 0x48C1BCu);
    ctx->pc = 0x48C1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C1B4u;
    // 0x48c1b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48C1B4u, 0x48C1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C1BCu;
label_48c1bc:
    // 0x48c1bc: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48c1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48c1c0: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x48c1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x48c1c4: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x48C1C4u;
    {
        const bool branch_taken_0x48c1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C1C4u;
        // 0x48c1c8: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48c1c4) {
            ctx->pc = 0x48C37Cu;
            goto label_48c37c;
        }
    }
    ctx->pc = 0x48C1CCu;
label_48c1cc:
    // 0x48c1cc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c1d0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c1d4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C1D4u;
    SET_GPR_U32(ctx, 31, 0x48C1DCu);
    ctx->pc = 0x48C1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C1D4u;
    // 0x48c1d8: 0x24844b08  addiu       $a0, $a0, 0x4B08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C1D4u, 0x48C1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C1DCu;
label_48c1dc:
    // 0x48c1dc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c1e0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c1e4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C1E4u;
    SET_GPR_U32(ctx, 31, 0x48C1ECu);
    ctx->pc = 0x48C1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C1E4u;
    // 0x48c1e8: 0x24844af8  addiu       $a0, $a0, 0x4AF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C1E4u, 0x48C1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C1ECu;
label_48c1ec:
    // 0x48c1ec: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c1f0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c1f4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C1F4u;
    SET_GPR_U32(ctx, 31, 0x48C1FCu);
    ctx->pc = 0x48C1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C1F4u;
    // 0x48c1f8: 0x24844ae8  addiu       $a0, $a0, 0x4AE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C1F4u, 0x48C1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C1FCu;
label_48c1fc:
    // 0x48c1fc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c200: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c204: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C204u;
    SET_GPR_U32(ctx, 31, 0x48C20Cu);
    ctx->pc = 0x48C208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C204u;
    // 0x48c208: 0x24844ad8  addiu       $a0, $a0, 0x4AD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C204u, 0x48C20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C20Cu;
label_48c20c:
    // 0x48c20c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c20cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c210: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c214: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C214u;
    SET_GPR_U32(ctx, 31, 0x48C21Cu);
    ctx->pc = 0x48C218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C214u;
    // 0x48c218: 0x24844ac8  addiu       $a0, $a0, 0x4AC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C214u, 0x48C21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C21Cu;
label_48c21c:
    // 0x48c21c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c21cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c220: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c224: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C224u;
    SET_GPR_U32(ctx, 31, 0x48C22Cu);
    ctx->pc = 0x48C228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C224u;
    // 0x48c228: 0x24844ab8  addiu       $a0, $a0, 0x4AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C224u, 0x48C22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C22Cu;
label_48c22c:
    // 0x48c22c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c22cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c230: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c234: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C234u;
    SET_GPR_U32(ctx, 31, 0x48C23Cu);
    ctx->pc = 0x48C238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C234u;
    // 0x48c238: 0x24844aa8  addiu       $a0, $a0, 0x4AA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C234u, 0x48C23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C23Cu;
label_48c23c:
    // 0x48c23c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c23cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c240: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c244: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C244u;
    SET_GPR_U32(ctx, 31, 0x48C24Cu);
    ctx->pc = 0x48C248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C244u;
    // 0x48c248: 0x24844a98  addiu       $a0, $a0, 0x4A98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C244u, 0x48C24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C24Cu;
label_48c24c:
    // 0x48c24c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c24cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c250: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c254: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C254u;
    SET_GPR_U32(ctx, 31, 0x48C25Cu);
    ctx->pc = 0x48C258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C254u;
    // 0x48c258: 0x24844a88  addiu       $a0, $a0, 0x4A88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C254u, 0x48C25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C25Cu;
label_48c25c:
    // 0x48c25c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c25cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c260: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c264: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C264u;
    SET_GPR_U32(ctx, 31, 0x48C26Cu);
    ctx->pc = 0x48C268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C264u;
    // 0x48c268: 0x24844a78  addiu       $a0, $a0, 0x4A78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C264u, 0x48C26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C26Cu;
label_48c26c:
    // 0x48c26c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c26cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c270: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c274: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C274u;
    SET_GPR_U32(ctx, 31, 0x48C27Cu);
    ctx->pc = 0x48C278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C274u;
    // 0x48c278: 0x24844a68  addiu       $a0, $a0, 0x4A68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C274u, 0x48C27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C27Cu;
label_48c27c:
    // 0x48c27c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c27cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c280: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c284: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C284u;
    SET_GPR_U32(ctx, 31, 0x48C28Cu);
    ctx->pc = 0x48C288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C284u;
    // 0x48c288: 0x24844a58  addiu       $a0, $a0, 0x4A58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C284u, 0x48C28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C28Cu;
label_48c28c:
    // 0x48c28c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c28cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c290: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c294: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C294u;
    SET_GPR_U32(ctx, 31, 0x48C29Cu);
    ctx->pc = 0x48C298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C294u;
    // 0x48c298: 0x24844a48  addiu       $a0, $a0, 0x4A48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C294u, 0x48C29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C29Cu;
label_48c29c:
    // 0x48c29c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c29cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c2a0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c2a4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C2A4u;
    SET_GPR_U32(ctx, 31, 0x48C2ACu);
    ctx->pc = 0x48C2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C2A4u;
    // 0x48c2a8: 0x24844a38  addiu       $a0, $a0, 0x4A38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C2A4u, 0x48C2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C2ACu;
label_48c2ac:
    // 0x48c2ac: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c2acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c2b0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c2b4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C2B4u;
    SET_GPR_U32(ctx, 31, 0x48C2BCu);
    ctx->pc = 0x48C2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C2B4u;
    // 0x48c2b8: 0x24844a28  addiu       $a0, $a0, 0x4A28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C2B4u, 0x48C2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C2BCu;
label_48c2bc:
    // 0x48c2bc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c2c0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c2c4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C2C4u;
    SET_GPR_U32(ctx, 31, 0x48C2CCu);
    ctx->pc = 0x48C2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C2C4u;
    // 0x48c2c8: 0x24844a18  addiu       $a0, $a0, 0x4A18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C2C4u, 0x48C2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C2CCu;
label_48c2cc:
    // 0x48c2cc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c2d0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c2d4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C2D4u;
    SET_GPR_U32(ctx, 31, 0x48C2DCu);
    ctx->pc = 0x48C2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C2D4u;
    // 0x48c2d8: 0x24844a08  addiu       $a0, $a0, 0x4A08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C2D4u, 0x48C2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C2DCu;
label_48c2dc:
    // 0x48c2dc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c2e0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c2e4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C2E4u;
    SET_GPR_U32(ctx, 31, 0x48C2ECu);
    ctx->pc = 0x48C2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C2E4u;
    // 0x48c2e8: 0x248449f8  addiu       $a0, $a0, 0x49F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C2E4u, 0x48C2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C2ECu;
label_48c2ec:
    // 0x48c2ec: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c2f0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c2f4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C2F4u;
    SET_GPR_U32(ctx, 31, 0x48C2FCu);
    ctx->pc = 0x48C2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C2F4u;
    // 0x48c2f8: 0x248449e8  addiu       $a0, $a0, 0x49E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C2F4u, 0x48C2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C2FCu;
label_48c2fc:
    // 0x48c2fc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c300: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c304: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C304u;
    SET_GPR_U32(ctx, 31, 0x48C30Cu);
    ctx->pc = 0x48C308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C304u;
    // 0x48c308: 0x248449d8  addiu       $a0, $a0, 0x49D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C304u, 0x48C30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C30Cu;
label_48c30c:
    // 0x48c30c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c30cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c310: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c314: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C314u;
    SET_GPR_U32(ctx, 31, 0x48C31Cu);
    ctx->pc = 0x48C318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C314u;
    // 0x48c318: 0x248449c8  addiu       $a0, $a0, 0x49C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C314u, 0x48C31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C31Cu;
label_48c31c:
    // 0x48c31c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c31cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c320: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c324: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C324u;
    SET_GPR_U32(ctx, 31, 0x48C32Cu);
    ctx->pc = 0x48C328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C324u;
    // 0x48c328: 0x248449b8  addiu       $a0, $a0, 0x49B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C324u, 0x48C32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C32Cu;
label_48c32c:
    // 0x48c32c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c32cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c330: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c334: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C334u;
    SET_GPR_U32(ctx, 31, 0x48C33Cu);
    ctx->pc = 0x48C338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C334u;
    // 0x48c338: 0x248449a8  addiu       $a0, $a0, 0x49A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C334u, 0x48C33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C33Cu;
label_48c33c:
    // 0x48c33c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c33cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c340: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c344: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C344u;
    SET_GPR_U32(ctx, 31, 0x48C34Cu);
    ctx->pc = 0x48C348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C344u;
    // 0x48c348: 0x24844998  addiu       $a0, $a0, 0x4998 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C344u, 0x48C34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C34Cu;
label_48c34c:
    // 0x48c34c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c34cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c350: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c354: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C354u;
    SET_GPR_U32(ctx, 31, 0x48C35Cu);
    ctx->pc = 0x48C358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C354u;
    // 0x48c358: 0x24844988  addiu       $a0, $a0, 0x4988 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C354u, 0x48C35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C35Cu;
label_48c35c:
    // 0x48c35c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c35cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c360: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c364: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C364u;
    SET_GPR_U32(ctx, 31, 0x48C36Cu);
    ctx->pc = 0x48C368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C364u;
    // 0x48c368: 0x24844978  addiu       $a0, $a0, 0x4978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C364u, 0x48C36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C36Cu;
label_48c36c:
    // 0x48c36c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c36cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c370: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c374: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C374u;
    SET_GPR_U32(ctx, 31, 0x48C37Cu);
    ctx->pc = 0x48C378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C374u;
    // 0x48c378: 0x24844968  addiu       $a0, $a0, 0x4968 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C374u, 0x48C37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C37Cu;
label_48c37c:
    // 0x48c37c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x48c37cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48c380: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x48c380u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48c384: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c388: 0x3e00008  jr          $ra
    ctx->pc = 0x48C388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C388u;
        // 0x48c38c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C390u;
    // 0x48c390: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c394: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c398: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C398u;
    SET_GPR_U32(ctx, 31, 0x48C3A0u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C398u, 0x48C3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C3A0u;
label_48c3a0:
    // 0x48c3a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c3a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c3a4: 0x3e00008  jr          $ra
    ctx->pc = 0x48C3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C3A4u;
        // 0x48c3a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C3ACu;
    // 0x48c3ac: 0x0  nop
    ctx->pc = 0x48c3acu;
    // NOP
    // 0x48c3b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c3b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c3b8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C3B8u;
    SET_GPR_U32(ctx, 31, 0x48C3C0u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C3B8u, 0x48C3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C3C0u;
label_48c3c0:
    // 0x48c3c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c3c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c3c4: 0x3e00008  jr          $ra
    ctx->pc = 0x48C3C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C3C4u;
        // 0x48c3c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C3C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C3CCu;
    // 0x48c3cc: 0x0  nop
    ctx->pc = 0x48c3ccu;
    // NOP
    // 0x48c3d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c3d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c3d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c3d8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C3D8u;
    SET_GPR_U32(ctx, 31, 0x48C3E0u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C3D8u, 0x48C3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C3E0u;
label_48c3e0:
    // 0x48c3e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c3e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c3e4: 0x3e00008  jr          $ra
    ctx->pc = 0x48C3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C3E4u;
        // 0x48c3e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C3E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C3ECu;
    // 0x48c3ec: 0x0  nop
    ctx->pc = 0x48c3ecu;
    // NOP
    // 0x48c3f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c3f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c3f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c3f8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C3F8u;
    SET_GPR_U32(ctx, 31, 0x48C400u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C3F8u, 0x48C400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C400u;
label_48c400:
    // 0x48c400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c404: 0x3e00008  jr          $ra
    ctx->pc = 0x48C404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C404u;
        // 0x48c408: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C40Cu;
    // 0x48c40c: 0x0  nop
    ctx->pc = 0x48c40cu;
    // NOP
    // 0x48c410: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c414: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c418: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C418u;
    SET_GPR_U32(ctx, 31, 0x48C420u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C418u, 0x48C420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C420u;
label_48c420:
    // 0x48c420: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c424: 0x3e00008  jr          $ra
    ctx->pc = 0x48C424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C424u;
        // 0x48c428: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C42Cu;
    // 0x48c42c: 0x0  nop
    ctx->pc = 0x48c42cu;
    // NOP
    // 0x48c430: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c434: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c438: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C438u;
    SET_GPR_U32(ctx, 31, 0x48C440u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C438u, 0x48C440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C440u;
label_48c440:
    // 0x48c440: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c444: 0x3e00008  jr          $ra
    ctx->pc = 0x48C444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C444u;
        // 0x48c448: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C44Cu;
    // 0x48c44c: 0x0  nop
    ctx->pc = 0x48c44cu;
    // NOP
    // 0x48c450: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c454: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c458: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C458u;
    SET_GPR_U32(ctx, 31, 0x48C460u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C458u, 0x48C460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C460u;
label_48c460:
    // 0x48c460: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c464: 0x3e00008  jr          $ra
    ctx->pc = 0x48C464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C464u;
        // 0x48c468: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C46Cu;
    // 0x48c46c: 0x0  nop
    ctx->pc = 0x48c46cu;
    // NOP
    // 0x48c470: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c474: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c478: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C478u;
    SET_GPR_U32(ctx, 31, 0x48C480u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C478u, 0x48C480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C480u;
label_48c480:
    // 0x48c480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c484: 0x3e00008  jr          $ra
    ctx->pc = 0x48C484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C484u;
        // 0x48c488: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C48Cu;
    // 0x48c48c: 0x0  nop
    ctx->pc = 0x48c48cu;
    // NOP
    // 0x48c490: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c494: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c498: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C498u;
    SET_GPR_U32(ctx, 31, 0x48C4A0u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C498u, 0x48C4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C4A0u;
label_48c4a0:
    // 0x48c4a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c4a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c4a4: 0x3e00008  jr          $ra
    ctx->pc = 0x48C4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C4A4u;
        // 0x48c4a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C4A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C4ACu;
    // 0x48c4ac: 0x0  nop
    ctx->pc = 0x48c4acu;
    // NOP
    // 0x48c4b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c4b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c4b8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C4B8u;
    SET_GPR_U32(ctx, 31, 0x48C4C0u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C4B8u, 0x48C4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C4C0u;
label_48c4c0:
    // 0x48c4c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c4c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c4c4: 0x3e00008  jr          $ra
    ctx->pc = 0x48C4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C4C4u;
        // 0x48c4c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C4C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C4CCu;
    // 0x48c4cc: 0x0  nop
    ctx->pc = 0x48c4ccu;
    // NOP
    // 0x48c4d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c4d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c4d8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C4D8u;
    SET_GPR_U32(ctx, 31, 0x48C4E0u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C4D8u, 0x48C4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C4E0u;
label_48c4e0:
    // 0x48c4e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c4e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c4e4: 0x3e00008  jr          $ra
    ctx->pc = 0x48C4E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C4E4u;
        // 0x48c4e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C4E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C4ECu;
    // 0x48c4ec: 0x0  nop
    ctx->pc = 0x48c4ecu;
    // NOP
    // 0x48c4f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c4f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c4f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c4f8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C4F8u;
    SET_GPR_U32(ctx, 31, 0x48C500u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C4F8u, 0x48C500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C500u;
label_48c500:
    // 0x48c500: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c504: 0x3e00008  jr          $ra
    ctx->pc = 0x48C504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C504u;
        // 0x48c508: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C50Cu;
    // 0x48c50c: 0x0  nop
    ctx->pc = 0x48c50cu;
    // NOP
    // 0x48c510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c514: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c518: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C518u;
    SET_GPR_U32(ctx, 31, 0x48C520u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C518u, 0x48C520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C520u;
label_48c520:
    // 0x48c520: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c524: 0x3e00008  jr          $ra
    ctx->pc = 0x48C524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C524u;
        // 0x48c528: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C52Cu;
    // 0x48c52c: 0x0  nop
    ctx->pc = 0x48c52cu;
    // NOP
    // 0x48c530: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c534: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c538: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C538u;
    SET_GPR_U32(ctx, 31, 0x48C540u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C538u, 0x48C540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C540u;
label_48c540:
    // 0x48c540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c544: 0x3e00008  jr          $ra
    ctx->pc = 0x48C544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C544u;
        // 0x48c548: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C54Cu;
    // 0x48c54c: 0x0  nop
    ctx->pc = 0x48c54cu;
    // NOP
    // 0x48c550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c558: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C558u;
    SET_GPR_U32(ctx, 31, 0x48C560u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C558u, 0x48C560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C560u;
label_48c560:
    // 0x48c560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c564: 0x3e00008  jr          $ra
    ctx->pc = 0x48C564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C564u;
        // 0x48c568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C56Cu;
    // 0x48c56c: 0x0  nop
    ctx->pc = 0x48c56cu;
    // NOP
    // 0x48c570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c574: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c578: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C578u;
    SET_GPR_U32(ctx, 31, 0x48C580u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C578u, 0x48C580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C580u;
label_48c580:
    // 0x48c580: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c584: 0x3e00008  jr          $ra
    ctx->pc = 0x48C584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C584u;
        // 0x48c588: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C58Cu;
    // 0x48c58c: 0x0  nop
    ctx->pc = 0x48c58cu;
    // NOP
    // 0x48c590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c594: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c598: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C598u;
    SET_GPR_U32(ctx, 31, 0x48C5A0u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C598u, 0x48C5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C5A0u;
label_48c5a0:
    // 0x48c5a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c5a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c5a4: 0x3e00008  jr          $ra
    ctx->pc = 0x48C5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C5A4u;
        // 0x48c5a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C5A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C5ACu;
    // 0x48c5ac: 0x0  nop
    ctx->pc = 0x48c5acu;
    // NOP
    // 0x48c5b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c5b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c5b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c5b8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C5B8u;
    SET_GPR_U32(ctx, 31, 0x48C5C0u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C5B8u, 0x48C5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C5C0u;
label_48c5c0:
    // 0x48c5c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c5c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c5c4: 0x3e00008  jr          $ra
    ctx->pc = 0x48C5C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C5C4u;
        // 0x48c5c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C5C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C5CCu;
    // 0x48c5cc: 0x0  nop
    ctx->pc = 0x48c5ccu;
    // NOP
    // 0x48c5d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c5d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c5d8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C5D8u;
    SET_GPR_U32(ctx, 31, 0x48C5E0u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C5D8u, 0x48C5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C5E0u;
label_48c5e0:
    // 0x48c5e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c5e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c5e4: 0x3e00008  jr          $ra
    ctx->pc = 0x48C5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C5E4u;
        // 0x48c5e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C5E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C5ECu;
    // 0x48c5ec: 0x0  nop
    ctx->pc = 0x48c5ecu;
    // NOP
    // 0x48c5f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c5f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c5f8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C5F8u;
    SET_GPR_U32(ctx, 31, 0x48C600u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C5F8u, 0x48C600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C600u;
label_48c600:
    // 0x48c600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c604: 0x3e00008  jr          $ra
    ctx->pc = 0x48C604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C604u;
        // 0x48c608: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C60Cu;
    // 0x48c60c: 0x0  nop
    ctx->pc = 0x48c60cu;
    // NOP
    // 0x48c610: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c614: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c618: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C618u;
    SET_GPR_U32(ctx, 31, 0x48C620u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C618u, 0x48C620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C620u;
label_48c620:
    // 0x48c620: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c624: 0x3e00008  jr          $ra
    ctx->pc = 0x48C624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C624u;
        // 0x48c628: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C62Cu;
    // 0x48c62c: 0x0  nop
    ctx->pc = 0x48c62cu;
    // NOP
    // 0x48c630: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c634: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c638: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C638u;
    SET_GPR_U32(ctx, 31, 0x48C640u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C638u, 0x48C640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C640u;
label_48c640:
    // 0x48c640: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c644: 0x3e00008  jr          $ra
    ctx->pc = 0x48C644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C644u;
        // 0x48c648: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C64Cu;
    // 0x48c64c: 0x0  nop
    ctx->pc = 0x48c64cu;
    // NOP
    // 0x48c650: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c654: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c658: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C658u;
    SET_GPR_U32(ctx, 31, 0x48C660u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C658u, 0x48C660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C660u;
label_48c660:
    // 0x48c660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c664: 0x3e00008  jr          $ra
    ctx->pc = 0x48C664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C664u;
        // 0x48c668: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C66Cu;
    // 0x48c66c: 0x0  nop
    ctx->pc = 0x48c66cu;
    // NOP
    // 0x48c670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c674: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c678: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C678u;
    SET_GPR_U32(ctx, 31, 0x48C680u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C678u, 0x48C680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C680u;
label_48c680:
    // 0x48c680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c684: 0x3e00008  jr          $ra
    ctx->pc = 0x48C684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C684u;
        // 0x48c688: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C68Cu;
    // 0x48c68c: 0x0  nop
    ctx->pc = 0x48c68cu;
    // NOP
    // 0x48c690: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c694: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c698: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C698u;
    SET_GPR_U32(ctx, 31, 0x48C6A0u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C698u, 0x48C6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C6A0u;
label_48c6a0:
    // 0x48c6a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c6a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c6a4: 0x3e00008  jr          $ra
    ctx->pc = 0x48C6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C6A4u;
        // 0x48c6a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C6A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C6ACu;
    // 0x48c6ac: 0x0  nop
    ctx->pc = 0x48c6acu;
    // NOP
    // 0x48c6b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c6b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c6b8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C6B8u;
    SET_GPR_U32(ctx, 31, 0x48C6C0u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C6B8u, 0x48C6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C6C0u;
label_48c6c0:
    // 0x48c6c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c6c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c6c4: 0x3e00008  jr          $ra
    ctx->pc = 0x48C6C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C6C4u;
        // 0x48c6c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C6C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C6CCu;
    // 0x48c6cc: 0x0  nop
    ctx->pc = 0x48c6ccu;
    // NOP
    // 0x48c6d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c6d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c6d8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C6D8u;
    SET_GPR_U32(ctx, 31, 0x48C6E0u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C6D8u, 0x48C6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C6E0u;
label_48c6e0:
    // 0x48c6e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c6e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c6e4: 0x3e00008  jr          $ra
    ctx->pc = 0x48C6E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C6E4u;
        // 0x48c6e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C6E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C6ECu;
    // 0x48c6ec: 0x0  nop
    ctx->pc = 0x48c6ecu;
    // NOP
    // 0x48c6f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c6f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x48c6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48c6f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c6fc: 0xc122fae  jal         func_48BEB8
    ctx->pc = 0x48C6FCu;
    SET_GPR_U32(ctx, 31, 0x48C704u);
    ctx->pc = 0x48C700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C6FCu;
    // 0x48c700: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48BEB8u;
    goto label_48beb8;
    ctx->pc = 0x48C704u;
label_48c704:
    // 0x48c704: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c708: 0x3e00008  jr          $ra
    ctx->pc = 0x48C708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C708u;
        // 0x48c70c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C710u;
    // 0x48c710: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c714: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x48c714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48c718: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c71c: 0xc122fae  jal         func_48BEB8
    ctx->pc = 0x48C71Cu;
    SET_GPR_U32(ctx, 31, 0x48C724u);
    ctx->pc = 0x48C720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C71Cu;
    // 0x48c720: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48BEB8u;
    goto label_48beb8;
    ctx->pc = 0x48C724u;
label_48c724:
    // 0x48c724: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c728: 0x3e00008  jr          $ra
    ctx->pc = 0x48C728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C728u;
        // 0x48c72c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C730u;
    // 0x48c730: 0x278289c8  addiu       $v0, $gp, -0x7638
    ctx->pc = 0x48c730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937032));
    // 0x48c734: 0x3e00008  jr          $ra
    ctx->pc = 0x48C734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C73Cu;
    // 0x48c73c: 0x0  nop
    ctx->pc = 0x48c73cu;
    // NOP
    // 0x48c740: 0x3e00008  jr          $ra
    ctx->pc = 0x48C740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C740u;
        // 0x48c744: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C748u;
    // 0x48c748: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48c748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48c74c: 0x3e00008  jr          $ra
    ctx->pc = 0x48C74Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C74Cu;
        // 0x48c750: 0x24426140  addiu       $v0, $v0, 0x6140 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24896));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C74Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C754u;
    // 0x48c754: 0x0  nop
    ctx->pc = 0x48c754u;
    // NOP
    // 0x48c758: 0x3e00008  jr          $ra
    ctx->pc = 0x48C758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C758u;
        // 0x48c75c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C760u;
    // 0x48c760: 0x3e00008  jr          $ra
    ctx->pc = 0x48C760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C760u;
        // 0x48c764: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C768u;
    // 0x48c768: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48c768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48c76c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c76cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c770: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48c770u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48c774: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c778: 0x24a5d048  addiu       $a1, $a1, -0x2FB8
    ctx->pc = 0x48c778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955080));
    // 0x48c77c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48C77Cu;
    SET_GPR_U32(ctx, 31, 0x48C784u);
    ctx->pc = 0x48C780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C77Cu;
    // 0x48c780: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48C77Cu, 0x48C784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C784u;
label_48c784:
    // 0x48c784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c788: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48c788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48c78c: 0x3e00008  jr          $ra
    ctx->pc = 0x48C78Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C78Cu;
        // 0x48c790: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C78Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C794u;
    // 0x48c794: 0x0  nop
    ctx->pc = 0x48c794u;
    // NOP
}
