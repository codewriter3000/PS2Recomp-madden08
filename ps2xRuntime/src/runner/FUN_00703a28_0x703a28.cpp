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

// Function: FUN_00703a28
// Address: 0x703a28 - 0x703b78
void FUN_00703a28_0x703a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00703a28_0x703a28");
#endif

    switch (ctx->pc) {
        case 0x703a54u: goto label_703a54;
        case 0x703a74u: goto label_703a74;
        case 0x703a88u: goto label_703a88;
        case 0x703a90u: goto label_703a90;
        case 0x703aa8u: goto label_703aa8;
        case 0x703ab0u: goto label_703ab0;
        case 0x703ad4u: goto label_703ad4;
        case 0x703aecu: goto label_703aec;
        case 0x703b08u: goto label_703b08;
        case 0x703b20u: goto label_703b20;
        case 0x703b30u: goto label_703b30;
        case 0x703b3cu: goto label_703b3c;
        case 0x703b4cu: goto label_703b4c;
        case 0x703b60u: goto label_703b60;
        case 0x703b6cu: goto label_703b6c;
        default: break;
    }

    ctx->pc = 0x703a28u;

    // 0x703a28: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x703a28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x703a2c: 0x8c422b0c  lw          $v0, 0x2B0C($v0)
    ctx->pc = 0x703a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912B0Cu));
    // 0x703a30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x703a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x703a34: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x703a34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x703a38: 0x8c63e088  lw          $v1, -0x1F78($v1)
    ctx->pc = 0x703a38u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90E088u));
    // 0x703a3c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x703a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x703a40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x703a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x703a44: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x703A44u;
    {
        const bool branch_taken_0x703a44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x703A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703A44u;
        // 0x703a48: 0xaf82539c  sw          $v0, 0x539C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21404), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703a44) {
            ctx->pc = 0x703A5Cu;
            goto label_703a5c;
        }
    }
    ctx->pc = 0x703A4Cu;
    // 0x703a4c: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x703A4Cu;
    SET_GPR_U32(ctx, 31, 0x703A54u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x703A4Cu, 0x703A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703A54u;
label_703a54:
    // 0x703a54: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x703A54u;
    {
        const bool branch_taken_0x703a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x703A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703A54u;
        // 0x703a58: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x703a54) {
            ctx->pc = 0x703A64u;
            goto label_703a64;
        }
    }
    ctx->pc = 0x703A5Cu;
label_703a5c:
    // 0x703a5c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x703a5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x703a60: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x703a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_703a64:
    // 0x703a64: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x703A64u;
    {
        const bool branch_taken_0x703a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x703A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703A64u;
        // 0x703a68: 0x8f82539c  lw          $v0, 0x539C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21404)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703a64) {
            ctx->pc = 0x703A98u;
            goto label_703a98;
        }
    }
    ctx->pc = 0x703A6Cu;
    // 0x703a6c: 0xc1c5800  jal         func_716000
    ctx->pc = 0x703A6Cu;
    SET_GPR_U32(ctx, 31, 0x703A74u);
    ctx->pc = 0x703A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703A6Cu;
    // 0x703a70: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x703A6Cu, 0x703A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703A74u;
label_703a74:
    // 0x703a74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x703A74u;
    {
        const bool branch_taken_0x703a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x703A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703A74u;
        // 0x703a78: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703a74) {
            ctx->pc = 0x703A88u;
            goto label_703a88;
        }
    }
    ctx->pc = 0x703A7Cu;
    // 0x703a7c: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x703a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x703a80: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x703A80u;
    SET_GPR_U32(ctx, 31, 0x703A88u);
    ctx->pc = 0x703A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703A80u;
    // 0x703a84: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x703A80u, 0x703A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703A88u;
label_703a88:
    // 0x703a88: 0xc1f784a  jal         func_7DE128
    ctx->pc = 0x703A88u;
    SET_GPR_U32(ctx, 31, 0x703A90u);
    ctx->pc = 0x7DE128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE128u, 0x703A88u, 0x703A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703A90u;
label_703a90:
    // 0x703a90: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x703a90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x703a94: 0x8c422b0c  lw          $v0, 0x2B0C($v0)
    ctx->pc = 0x703a94u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912B0Cu));
label_703a98:
    // 0x703a98: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x703A98u;
    {
        const bool branch_taken_0x703a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x703A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703A98u;
        // 0x703a9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703a98) {
            ctx->pc = 0x703B70u;
            goto label_703b70;
        }
    }
    ctx->pc = 0x703AA0u;
    // 0x703aa0: 0xc1c0ede  jal         func_703B78
    ctx->pc = 0x703AA0u;
    SET_GPR_U32(ctx, 31, 0x703AA8u);
    ctx->pc = 0x703AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703AA0u;
    // 0x703aa4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703B78u, 0x703AA0u, 0x703AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703AA8u;
label_703aa8:
    // 0x703aa8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x703AA8u;
    SET_GPR_U32(ctx, 31, 0x703AB0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x703AA8u, 0x703AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703AB0u;
label_703ab0:
    // 0x703ab0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x703ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x703ab4: 0x1443002e  bne         $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x703AB4u;
    {
        const bool branch_taken_0x703ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x703AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703AB4u;
        // 0x703ab8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703ab4) {
            ctx->pc = 0x703B70u;
            goto label_703b70;
        }
    }
    ctx->pc = 0x703ABCu;
    // 0x703abc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x703abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x703ac0: 0x90422b08  lbu         $v0, 0x2B08($v0)
    ctx->pc = 0x703ac0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912B08u));
    // 0x703ac4: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x703AC4u;
    {
        const bool branch_taken_0x703ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x703ac4) {
            ctx->pc = 0x703B70u;
            goto label_703b70;
        }
    }
    ctx->pc = 0x703ACCu;
    // 0x703acc: 0xc175d0a  jal         func_5D7428
    ctx->pc = 0x703ACCu;
    SET_GPR_U32(ctx, 31, 0x703AD4u);
    ctx->pc = 0x5D7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7428u, 0x703ACCu, 0x703AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703AD4u;
label_703ad4:
    // 0x703ad4: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x703AD4u;
    {
        const bool branch_taken_0x703ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x703AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703AD4u;
        // 0x703ad8: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703ad4) {
            ctx->pc = 0x703B44u;
            goto label_703b44;
        }
    }
    ctx->pc = 0x703ADCu;
    // 0x703adc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x703ADCu;
    {
        const bool branch_taken_0x703adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x703AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703ADCu;
        // 0x703ae0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703adc) {
            ctx->pc = 0x703AF4u;
            goto label_703af4;
        }
    }
    ctx->pc = 0x703AE4u;
    // 0x703ae4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x703AE4u;
    SET_GPR_U32(ctx, 31, 0x703AECu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x703AE4u, 0x703AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703AECu;
label_703aec:
    // 0x703aec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x703AECu;
    {
        const bool branch_taken_0x703aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x703AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703AECu;
        // 0x703af0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x703aec) {
            ctx->pc = 0x703AF8u;
            goto label_703af8;
        }
    }
    ctx->pc = 0x703AF4u;
label_703af4:
    // 0x703af4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x703af4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_703af8:
    // 0x703af8: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x703AF8u;
    {
        const bool branch_taken_0x703af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x703af8) {
            ctx->pc = 0x703B44u;
            goto label_703b44;
        }
    }
    ctx->pc = 0x703B00u;
    // 0x703b00: 0xc1bae2a  jal         func_6EB8A8
    ctx->pc = 0x703B00u;
    SET_GPR_U32(ctx, 31, 0x703B08u);
    ctx->pc = 0x6EB8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB8A8u, 0x703B00u, 0x703B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703B08u;
label_703b08:
    // 0x703b08: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x703b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x703b0c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x703B0Cu;
    {
        const bool branch_taken_0x703b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x703b0c) {
            ctx->pc = 0x703B28u;
            goto label_703b28;
        }
    }
    ctx->pc = 0x703B14u;
    // 0x703b14: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x703b14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x703b18: 0xc1578fe  jal         func_55E3F8
    ctx->pc = 0x703B18u;
    SET_GPR_U32(ctx, 31, 0x703B20u);
    ctx->pc = 0x55E3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55E3F8u, 0x703B18u, 0x703B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703B20u;
label_703b20:
    // 0x703b20: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x703B20u;
    {
        const bool branch_taken_0x703b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x703B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703B20u;
        // 0x703b24: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703b20) {
            ctx->pc = 0x703B70u;
            goto label_703b70;
        }
    }
    ctx->pc = 0x703B28u;
label_703b28:
    // 0x703b28: 0xc1a54a2  jal         func_695288
    ctx->pc = 0x703B28u;
    SET_GPR_U32(ctx, 31, 0x703B30u);
    ctx->pc = 0x703B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703B28u;
    // 0x703b2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695288u, 0x703B28u, 0x703B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703B30u;
label_703b30:
    // 0x703b30: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x703b30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x703b34: 0xc1576ea  jal         func_55DBA8
    ctx->pc = 0x703B34u;
    SET_GPR_U32(ctx, 31, 0x703B3Cu);
    ctx->pc = 0x55DBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55DBA8u, 0x703B34u, 0x703B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703B3Cu;
label_703b3c:
    // 0x703b3c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x703B3Cu;
    {
        const bool branch_taken_0x703b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x703B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703B3Cu;
        // 0x703b40: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703b3c) {
            ctx->pc = 0x703B70u;
            goto label_703b70;
        }
    }
    ctx->pc = 0x703B44u;
label_703b44:
    // 0x703b44: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x703B44u;
    SET_GPR_U32(ctx, 31, 0x703B4Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x703B44u, 0x703B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703B4Cu;
label_703b4c:
    // 0x703b4c: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x703b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x703b50: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x703B50u;
    {
        const bool branch_taken_0x703b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x703B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703B50u;
        // 0x703b54: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703b50) {
            ctx->pc = 0x703B70u;
            goto label_703b70;
        }
    }
    ctx->pc = 0x703B58u;
    // 0x703b58: 0xc1a54a2  jal         func_695288
    ctx->pc = 0x703B58u;
    SET_GPR_U32(ctx, 31, 0x703B60u);
    ctx->pc = 0x703B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703B58u;
    // 0x703b5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695288u, 0x703B58u, 0x703B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703B60u;
label_703b60:
    // 0x703b60: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x703b60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x703b64: 0xc1576ea  jal         func_55DBA8
    ctx->pc = 0x703B64u;
    SET_GPR_U32(ctx, 31, 0x703B6Cu);
    ctx->pc = 0x55DBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55DBA8u, 0x703B64u, 0x703B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703B6Cu;
label_703b6c:
    // 0x703b6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x703b6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_703b70:
    // 0x703b70: 0x3e00008  jr          $ra
    ctx->pc = 0x703B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x703B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703B70u;
        // 0x703b74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x703B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x703B78u;
}
