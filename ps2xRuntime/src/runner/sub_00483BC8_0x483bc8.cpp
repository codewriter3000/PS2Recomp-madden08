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

// Function: sub_00483BC8
// Address: 0x483bc8 - 0x483f40
void sub_00483BC8_0x483bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00483BC8_0x483bc8");
#endif

    switch (ctx->pc) {
        case 0x483bf8u: goto label_483bf8;
        case 0x483c14u: goto label_483c14;
        case 0x483c30u: goto label_483c30;
        case 0x483c4cu: goto label_483c4c;
        case 0x483c68u: goto label_483c68;
        case 0x483c84u: goto label_483c84;
        case 0x483ca0u: goto label_483ca0;
        case 0x483cbcu: goto label_483cbc;
        case 0x483cdcu: goto label_483cdc;
        case 0x483cecu: goto label_483cec;
        case 0x483cfcu: goto label_483cfc;
        case 0x483d0cu: goto label_483d0c;
        case 0x483d1cu: goto label_483d1c;
        case 0x483d2cu: goto label_483d2c;
        case 0x483d3cu: goto label_483d3c;
        case 0x483d4cu: goto label_483d4c;
        case 0x483d78u: goto label_483d78;
        case 0x483d98u: goto label_483d98;
        case 0x483db8u: goto label_483db8;
        case 0x483dd8u: goto label_483dd8;
        case 0x483df8u: goto label_483df8;
        case 0x483e18u: goto label_483e18;
        case 0x483e38u: goto label_483e38;
        case 0x483e58u: goto label_483e58;
        case 0x483e7cu: goto label_483e7c;
        case 0x483e9cu: goto label_483e9c;
        case 0x483ee0u: goto label_483ee0;
        case 0x483f00u: goto label_483f00;
        case 0x483f2cu: goto label_483f2c;
        default: break;
    }

    ctx->pc = 0x483bc8u;

label_483bc8:
    // 0x483bc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x483bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x483bcc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x483bccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x483bd0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x483bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x483bd4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x483bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x483bd8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x483bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x483bdc: 0x14a2005b  bne         $a1, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x483BDCu;
    {
        const bool branch_taken_0x483bdc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x483BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483BDCu;
        // 0x483be0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x483bdc) {
            ctx->pc = 0x483D4Cu;
            goto label_483d4c;
        }
    }
    ctx->pc = 0x483BE4u;
    // 0x483be4: 0x10800039  beqz        $a0, . + 4 + (0x39 << 2)
    ctx->pc = 0x483BE4u;
    {
        const bool branch_taken_0x483be4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x483BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483BE4u;
        // 0x483be8: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x483be4) {
            ctx->pc = 0x483CCCu;
            goto label_483ccc;
        }
    }
    ctx->pc = 0x483BECu;
    // 0x483bec: 0x261042e0  addiu       $s0, $s0, 0x42E0
    ctx->pc = 0x483becu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17120));
    // 0x483bf0: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x483BF0u;
    SET_GPR_U32(ctx, 31, 0x483BF8u);
    ctx->pc = 0x483BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483BF0u;
    // 0x483bf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x483BF0u, 0x483BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483BF8u;
label_483bf8:
    // 0x483bf8: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x483bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x483bfc: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x483bfcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x483c00: 0x263142f0  addiu       $s1, $s1, 0x42F0
    ctx->pc = 0x483c00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17136));
    // 0x483c04: 0x246394c0  addiu       $v1, $v1, -0x6B40
    ctx->pc = 0x483c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939840));
    // 0x483c08: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x483c08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x483c0c: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x483C0Cu;
    SET_GPR_U32(ctx, 31, 0x483C14u);
    ctx->pc = 0x483C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483C0Cu;
    // 0x483c10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x483C0Cu, 0x483C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483C14u;
label_483c14:
    // 0x483c14: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x483c14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x483c18: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x483c18u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x483c1c: 0x26104300  addiu       $s0, $s0, 0x4300
    ctx->pc = 0x483c1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17152));
    // 0x483c20: 0x24639458  addiu       $v1, $v1, -0x6BA8
    ctx->pc = 0x483c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939736));
    // 0x483c24: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x483c24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x483c28: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x483C28u;
    SET_GPR_U32(ctx, 31, 0x483C30u);
    ctx->pc = 0x483C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483C28u;
    // 0x483c2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x483C28u, 0x483C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483C30u;
label_483c30:
    // 0x483c30: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x483c30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x483c34: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x483c34u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x483c38: 0x26314310  addiu       $s1, $s1, 0x4310
    ctx->pc = 0x483c38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17168));
    // 0x483c3c: 0x246393f0  addiu       $v1, $v1, -0x6C10
    ctx->pc = 0x483c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939632));
    // 0x483c40: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x483c40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x483c44: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x483C44u;
    SET_GPR_U32(ctx, 31, 0x483C4Cu);
    ctx->pc = 0x483C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483C44u;
    // 0x483c48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x483C44u, 0x483C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483C4Cu;
label_483c4c:
    // 0x483c4c: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x483c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x483c50: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x483c50u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x483c54: 0x26104320  addiu       $s0, $s0, 0x4320
    ctx->pc = 0x483c54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17184));
    // 0x483c58: 0x24639388  addiu       $v1, $v1, -0x6C78
    ctx->pc = 0x483c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939528));
    // 0x483c5c: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x483c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x483c60: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x483C60u;
    SET_GPR_U32(ctx, 31, 0x483C68u);
    ctx->pc = 0x483C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483C60u;
    // 0x483c64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x483C60u, 0x483C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483C68u;
label_483c68:
    // 0x483c68: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x483c68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x483c6c: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x483c6cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x483c70: 0x26314330  addiu       $s1, $s1, 0x4330
    ctx->pc = 0x483c70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17200));
    // 0x483c74: 0x24639320  addiu       $v1, $v1, -0x6CE0
    ctx->pc = 0x483c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939424));
    // 0x483c78: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x483c78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x483c7c: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x483C7Cu;
    SET_GPR_U32(ctx, 31, 0x483C84u);
    ctx->pc = 0x483C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483C7Cu;
    // 0x483c80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x483C7Cu, 0x483C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483C84u;
label_483c84:
    // 0x483c84: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x483c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x483c88: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x483c88u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
    // 0x483c8c: 0x26524340  addiu       $s2, $s2, 0x4340
    ctx->pc = 0x483c8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 17216));
    // 0x483c90: 0x246392b8  addiu       $v1, $v1, -0x6D48
    ctx->pc = 0x483c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939320));
    // 0x483c94: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x483c94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x483c98: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x483C98u;
    SET_GPR_U32(ctx, 31, 0x483CA0u);
    ctx->pc = 0x483C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483C98u;
    // 0x483c9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x483C98u, 0x483CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483CA0u;
label_483ca0:
    // 0x483ca0: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x483ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x483ca4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x483ca4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x483ca8: 0x26104350  addiu       $s0, $s0, 0x4350
    ctx->pc = 0x483ca8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17232));
    // 0x483cac: 0x24639250  addiu       $v1, $v1, -0x6DB0
    ctx->pc = 0x483cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939216));
    // 0x483cb0: 0xae43000c  sw          $v1, 0xC($s2)
    ctx->pc = 0x483cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
    // 0x483cb4: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x483CB4u;
    SET_GPR_U32(ctx, 31, 0x483CBCu);
    ctx->pc = 0x483CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483CB4u;
    // 0x483cb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x483CB4u, 0x483CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483CBCu;
label_483cbc:
    // 0x483cbc: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x483cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x483cc0: 0x246391e8  addiu       $v1, $v1, -0x6E18
    ctx->pc = 0x483cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939112));
    // 0x483cc4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x483CC4u;
    {
        const bool branch_taken_0x483cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x483CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483CC4u;
        // 0x483cc8: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x483cc4) {
            ctx->pc = 0x483D4Cu;
            goto label_483d4c;
        }
    }
    ctx->pc = 0x483CCCu;
label_483ccc:
    // 0x483ccc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x483cccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x483cd0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x483cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x483cd4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x483CD4u;
    SET_GPR_U32(ctx, 31, 0x483CDCu);
    ctx->pc = 0x483CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483CD4u;
    // 0x483cd8: 0x24844350  addiu       $a0, $a0, 0x4350 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x483CD4u, 0x483CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483CDCu;
label_483cdc:
    // 0x483cdc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x483cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x483ce0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x483ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x483ce4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x483CE4u;
    SET_GPR_U32(ctx, 31, 0x483CECu);
    ctx->pc = 0x483CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483CE4u;
    // 0x483ce8: 0x24844340  addiu       $a0, $a0, 0x4340 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x483CE4u, 0x483CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483CECu;
label_483cec:
    // 0x483cec: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x483cecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x483cf0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x483cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x483cf4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x483CF4u;
    SET_GPR_U32(ctx, 31, 0x483CFCu);
    ctx->pc = 0x483CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483CF4u;
    // 0x483cf8: 0x24844330  addiu       $a0, $a0, 0x4330 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x483CF4u, 0x483CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483CFCu;
label_483cfc:
    // 0x483cfc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x483cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x483d00: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x483d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x483d04: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x483D04u;
    SET_GPR_U32(ctx, 31, 0x483D0Cu);
    ctx->pc = 0x483D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483D04u;
    // 0x483d08: 0x24844320  addiu       $a0, $a0, 0x4320 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x483D04u, 0x483D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483D0Cu;
label_483d0c:
    // 0x483d0c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x483d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x483d10: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x483d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x483d14: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x483D14u;
    SET_GPR_U32(ctx, 31, 0x483D1Cu);
    ctx->pc = 0x483D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483D14u;
    // 0x483d18: 0x24844310  addiu       $a0, $a0, 0x4310 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x483D14u, 0x483D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483D1Cu;
label_483d1c:
    // 0x483d1c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x483d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x483d20: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x483d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x483d24: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x483D24u;
    SET_GPR_U32(ctx, 31, 0x483D2Cu);
    ctx->pc = 0x483D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483D24u;
    // 0x483d28: 0x24844300  addiu       $a0, $a0, 0x4300 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x483D24u, 0x483D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483D2Cu;
label_483d2c:
    // 0x483d2c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x483d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x483d30: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x483d30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x483d34: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x483D34u;
    SET_GPR_U32(ctx, 31, 0x483D3Cu);
    ctx->pc = 0x483D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483D34u;
    // 0x483d38: 0x248442f0  addiu       $a0, $a0, 0x42F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x483D34u, 0x483D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483D3Cu;
label_483d3c:
    // 0x483d3c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x483d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x483d40: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x483d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x483d44: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x483D44u;
    SET_GPR_U32(ctx, 31, 0x483D4Cu);
    ctx->pc = 0x483D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483D44u;
    // 0x483d48: 0x248442e0  addiu       $a0, $a0, 0x42E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x483D44u, 0x483D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483D4Cu;
label_483d4c:
    // 0x483d4c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x483d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x483d50: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x483d50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x483d54: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x483d54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x483d58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483d58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x483D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483D5Cu;
        // 0x483d60: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483D64u;
    // 0x483d64: 0x0  nop
    ctx->pc = 0x483d64u;
    // NOP
    // 0x483d68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483d6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483d70: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x483D70u;
    SET_GPR_U32(ctx, 31, 0x483D78u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x483D70u, 0x483D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483D78u;
label_483d78:
    // 0x483d78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483d78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483d7c: 0x3e00008  jr          $ra
    ctx->pc = 0x483D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483D7Cu;
        // 0x483d80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483D84u;
    // 0x483d84: 0x0  nop
    ctx->pc = 0x483d84u;
    // NOP
    // 0x483d88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483d8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483d90: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x483D90u;
    SET_GPR_U32(ctx, 31, 0x483D98u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x483D90u, 0x483D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483D98u;
label_483d98:
    // 0x483d98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x483D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483D9Cu;
        // 0x483da0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483DA4u;
    // 0x483da4: 0x0  nop
    ctx->pc = 0x483da4u;
    // NOP
    // 0x483da8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483dac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483db0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x483DB0u;
    SET_GPR_U32(ctx, 31, 0x483DB8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x483DB0u, 0x483DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483DB8u;
label_483db8:
    // 0x483db8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x483DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483DBCu;
        // 0x483dc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483DC4u;
    // 0x483dc4: 0x0  nop
    ctx->pc = 0x483dc4u;
    // NOP
    // 0x483dc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483dcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483dccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483dd0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x483DD0u;
    SET_GPR_U32(ctx, 31, 0x483DD8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x483DD0u, 0x483DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483DD8u;
label_483dd8:
    // 0x483dd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483dd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x483DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483DDCu;
        // 0x483de0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483DE4u;
    // 0x483de4: 0x0  nop
    ctx->pc = 0x483de4u;
    // NOP
    // 0x483de8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483dec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483df0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x483DF0u;
    SET_GPR_U32(ctx, 31, 0x483DF8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x483DF0u, 0x483DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483DF8u;
label_483df8:
    // 0x483df8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x483DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483DFCu;
        // 0x483e00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483E04u;
    // 0x483e04: 0x0  nop
    ctx->pc = 0x483e04u;
    // NOP
    // 0x483e08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483e0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483e10: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x483E10u;
    SET_GPR_U32(ctx, 31, 0x483E18u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x483E10u, 0x483E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483E18u;
label_483e18:
    // 0x483e18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483e18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483e1c: 0x3e00008  jr          $ra
    ctx->pc = 0x483E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483E1Cu;
        // 0x483e20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483E24u;
    // 0x483e24: 0x0  nop
    ctx->pc = 0x483e24u;
    // NOP
    // 0x483e28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483e2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483e30: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x483E30u;
    SET_GPR_U32(ctx, 31, 0x483E38u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x483E30u, 0x483E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483E38u;
label_483e38:
    // 0x483e38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483e3c: 0x3e00008  jr          $ra
    ctx->pc = 0x483E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483E3Cu;
        // 0x483e40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483E44u;
    // 0x483e44: 0x0  nop
    ctx->pc = 0x483e44u;
    // NOP
    // 0x483e48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483e4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483e50: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x483E50u;
    SET_GPR_U32(ctx, 31, 0x483E58u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x483E50u, 0x483E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483E58u;
label_483e58:
    // 0x483e58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x483E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483E5Cu;
        // 0x483e60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483E64u;
    // 0x483e64: 0x0  nop
    ctx->pc = 0x483e64u;
    // NOP
    // 0x483e68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483e6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x483e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x483e70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483e74: 0xc120ef2  jal         func_483BC8
    ctx->pc = 0x483E74u;
    SET_GPR_U32(ctx, 31, 0x483E7Cu);
    ctx->pc = 0x483E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483E74u;
    // 0x483e78: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x483BC8u;
    goto label_483bc8;
    ctx->pc = 0x483E7Cu;
label_483e7c:
    // 0x483e7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483e7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483e80: 0x3e00008  jr          $ra
    ctx->pc = 0x483E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483E80u;
        // 0x483e84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483E88u;
    // 0x483e88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483e8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x483e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x483e90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483e94: 0xc120ef2  jal         func_483BC8
    ctx->pc = 0x483E94u;
    SET_GPR_U32(ctx, 31, 0x483E9Cu);
    ctx->pc = 0x483E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483E94u;
    // 0x483e98: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x483BC8u;
    goto label_483bc8;
    ctx->pc = 0x483E9Cu;
label_483e9c:
    // 0x483e9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x483EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483EA0u;
        // 0x483ea4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483EA8u;
    // 0x483ea8: 0x27828488  addiu       $v0, $gp, -0x7B78
    ctx->pc = 0x483ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935688));
    // 0x483eac: 0x3e00008  jr          $ra
    ctx->pc = 0x483EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483EB4u;
    // 0x483eb4: 0x0  nop
    ctx->pc = 0x483eb4u;
    // NOP
    // 0x483eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x483EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483EB8u;
        // 0x483ebc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483EC0u;
    // 0x483ec0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x483ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x483ec4: 0x3e00008  jr          $ra
    ctx->pc = 0x483EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483EC4u;
        // 0x483ec8: 0x24425c00  addiu       $v0, $v0, 0x5C00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23552));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483ECCu;
    // 0x483ecc: 0x0  nop
    ctx->pc = 0x483eccu;
    // NOP
    // 0x483ed0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483ed4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483ed8: 0xc0b46a6  jal         func_2D1A98
    ctx->pc = 0x483ED8u;
    SET_GPR_U32(ctx, 31, 0x483EE0u);
    ctx->pc = 0x2D1A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1A98u, 0x483ED8u, 0x483EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483EE0u;
label_483ee0:
    // 0x483ee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483ee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483ee4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x483ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x483ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x483EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483EE8u;
        // 0x483eec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483EF0u;
    // 0x483ef0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483ef4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483ef8: 0xc0b46b2  jal         func_2D1AC8
    ctx->pc = 0x483EF8u;
    SET_GPR_U32(ctx, 31, 0x483F00u);
    ctx->pc = 0x2D1AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1AC8u, 0x483EF8u, 0x483F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483F00u;
label_483f00:
    // 0x483f00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483f00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483f04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x483f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x483f08: 0x3e00008  jr          $ra
    ctx->pc = 0x483F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483F08u;
        // 0x483f0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483F10u;
    // 0x483f10: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x483f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x483f14: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483f14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483f18: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x483f18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x483f1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483f20: 0x24a55bf0  addiu       $a1, $a1, 0x5BF0
    ctx->pc = 0x483f20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23536));
    // 0x483f24: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x483F24u;
    SET_GPR_U32(ctx, 31, 0x483F2Cu);
    ctx->pc = 0x483F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483F24u;
    // 0x483f28: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x483F24u, 0x483F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483F2Cu;
label_483f2c:
    // 0x483f2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483f30: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x483f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x483f34: 0x3e00008  jr          $ra
    ctx->pc = 0x483F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483F34u;
        // 0x483f38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483F3Cu;
    // 0x483f3c: 0x0  nop
    ctx->pc = 0x483f3cu;
    // NOP
}
