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

// Function: FUN_005d3950
// Address: 0x5d3950 - 0x5d3b90
void FUN_005d3950_0x5d3950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d3950_0x5d3950");
#endif

    switch (ctx->pc) {
        case 0x5d396cu: goto label_5d396c;
        case 0x5d397cu: goto label_5d397c;
        case 0x5d3984u: goto label_5d3984;
        case 0x5d398cu: goto label_5d398c;
        case 0x5d39a0u: goto label_5d39a0;
        case 0x5d39d8u: goto label_5d39d8;
        case 0x5d39e0u: goto label_5d39e0;
        case 0x5d39ecu: goto label_5d39ec;
        case 0x5d39f4u: goto label_5d39f4;
        case 0x5d3a04u: goto label_5d3a04;
        case 0x5d3a2cu: goto label_5d3a2c;
        case 0x5d3a34u: goto label_5d3a34;
        case 0x5d3a40u: goto label_5d3a40;
        case 0x5d3a4cu: goto label_5d3a4c;
        case 0x5d3a5cu: goto label_5d3a5c;
        case 0x5d3a6cu: goto label_5d3a6c;
        case 0x5d3b2cu: goto label_5d3b2c;
        case 0x5d3b4cu: goto label_5d3b4c;
        case 0x5d3b54u: goto label_5d3b54;
        case 0x5d3b68u: goto label_5d3b68;
        case 0x5d3b70u: goto label_5d3b70;
        case 0x5d3b78u: goto label_5d3b78;
        default: break;
    }

    ctx->pc = 0x5d3950u;

    // 0x5d3950: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5d3950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5d3954: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5d3954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5d3958: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5d3958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5d395c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5d395cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5d3960: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5d3960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5d3964: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5D3964u;
    SET_GPR_U32(ctx, 31, 0x5D396Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5D3964u, 0x5D396Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D396Cu;
label_5d396c:
    // 0x5d396c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5d396cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3970: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5d3970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3974: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5D3974u;
    SET_GPR_U32(ctx, 31, 0x5D397Cu);
    ctx->pc = 0x5D3978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3974u;
    // 0x5d3978: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5D3974u, 0x5D397Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D397Cu;
label_5d397c:
    // 0x5d397c: 0xc147474  jal         func_51D1D0
    ctx->pc = 0x5D397Cu;
    SET_GPR_U32(ctx, 31, 0x5D3984u);
    ctx->pc = 0x5D3980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D397Cu;
    // 0x5d3980: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D1D0u, 0x5D397Cu, 0x5D3984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3984u;
label_5d3984:
    // 0x5d3984: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5D3984u;
    SET_GPR_U32(ctx, 31, 0x5D398Cu);
    ctx->pc = 0x5D3988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3984u;
    // 0x5d3988: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5D3984u, 0x5D398Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D398Cu;
label_5d398c:
    // 0x5d398c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d398cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3990: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5d3990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d3994: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x5d3994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5d3998: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D3998u;
    SET_GPR_U32(ctx, 31, 0x5D39A0u);
    ctx->pc = 0x5D399Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3998u;
    // 0x5d399c: 0xa602001c  sh          $v0, 0x1C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D3998u, 0x5D39A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D39A0u;
label_5d39a0:
    // 0x5d39a0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D39A0u;
    {
        const bool branch_taken_0x5d39a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D39A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D39A0u;
        // 0x5d39a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d39a0) {
            ctx->pc = 0x5D39B0u;
            goto label_5d39b0;
        }
    }
    ctx->pc = 0x5D39A8u;
    // 0x5d39a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D39A8u;
    {
        const bool branch_taken_0x5d39a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D39ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D39A8u;
        // 0x5d39ac: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d39a8) {
            ctx->pc = 0x5D39B4u;
            goto label_5d39b4;
        }
    }
    ctx->pc = 0x5D39B0u;
label_5d39b0:
    // 0x5d39b0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x5d39b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_5d39b4:
    // 0x5d39b4: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5d39b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d39b8: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x5d39b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5d39bc: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5d39bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d39c0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x5d39c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x5d39c4: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D39C4u;
    {
        const bool branch_taken_0x5d39c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D39C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D39C4u;
        // 0x5d39c8: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d39c4) {
            ctx->pc = 0x5D39D8u;
            goto label_5d39d8;
        }
    }
    ctx->pc = 0x5D39CCu;
    // 0x5d39cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d39ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d39d0: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D39D0u;
    SET_GPR_U32(ctx, 31, 0x5D39D8u);
    ctx->pc = 0x5D39D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D39D0u;
    // 0x5d39d4: 0x2605000c  addiu       $a1, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D39D0u, 0x5D39D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D39D8u;
label_5d39d8:
    // 0x5d39d8: 0xc1783c8  jal         func_5E0F20
    ctx->pc = 0x5D39D8u;
    SET_GPR_U32(ctx, 31, 0x5D39E0u);
    ctx->pc = 0x5E0F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F20u, 0x5D39D8u, 0x5D39E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D39E0u;
label_5d39e0:
    // 0x5d39e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d39e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d39e4: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D39E4u;
    SET_GPR_U32(ctx, 31, 0x5D39ECu);
    ctx->pc = 0x5D39E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D39E4u;
    // 0x5d39e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D39E4u, 0x5D39ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D39ECu;
label_5d39ec:
    // 0x5d39ec: 0xc1783c8  jal         func_5E0F20
    ctx->pc = 0x5D39ECu;
    SET_GPR_U32(ctx, 31, 0x5D39F4u);
    ctx->pc = 0x5E0F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F20u, 0x5D39ECu, 0x5D39F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D39F4u;
label_5d39f4:
    // 0x5d39f4: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x5D39F4u;
    {
        const bool branch_taken_0x5d39f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d39f4) {
            ctx->pc = 0x5D39F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D39F4u;
            // 0x5d39f8: 0xa38099b2  sb          $zero, -0x664E($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294941106), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D3A24u;
            goto label_5d3a24;
        }
    }
    ctx->pc = 0x5D39FCu;
    // 0x5d39fc: 0xc1783c8  jal         func_5E0F20
    ctx->pc = 0x5D39FCu;
    SET_GPR_U32(ctx, 31, 0x5D3A04u);
    ctx->pc = 0x5E0F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F20u, 0x5D39FCu, 0x5D3A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3A04u;
label_5d3a04:
    // 0x5d3a04: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5d3a04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x5d3a08: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x5d3a08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x5d3a0c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5D3A0Cu;
    {
        const bool branch_taken_0x5d3a0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D3A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3A0Cu;
        // 0x5d3a10: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3a0c) {
            ctx->pc = 0x5D3A18u;
            goto label_5d3a18;
        }
    }
    ctx->pc = 0x5D3A14u;
    // 0x5d3a14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d3a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5d3a18:
    // 0x5d3a18: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x5d3a18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x5d3a1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d3a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d3a20: 0xa38299b2  sb          $v0, -0x664E($gp)
    ctx->pc = 0x5d3a20u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941106), (uint8_t)GPR_U32(ctx, 2));
label_5d3a24:
    // 0x5d3a24: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5D3A24u;
    SET_GPR_U32(ctx, 31, 0x5D3A2Cu);
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5D3A24u, 0x5D3A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3A2Cu;
label_5d3a2c:
    // 0x5d3a2c: 0xc1783c8  jal         func_5E0F20
    ctx->pc = 0x5D3A2Cu;
    SET_GPR_U32(ctx, 31, 0x5D3A34u);
    ctx->pc = 0x5E0F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F20u, 0x5D3A2Cu, 0x5D3A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3A34u;
label_5d3a34:
    // 0x5d3a34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d3a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3a38: 0xc155f10  jal         func_557C40
    ctx->pc = 0x5D3A38u;
    SET_GPR_U32(ctx, 31, 0x5D3A40u);
    ctx->pc = 0x5D3A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3A38u;
    // 0x5d3a3c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x557C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557C40u, 0x5D3A38u, 0x5D3A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3A40u;
label_5d3a40:
    // 0x5d3a40: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x5d3a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x5d3a44: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5D3A44u;
    SET_GPR_U32(ctx, 31, 0x5D3A4Cu);
    ctx->pc = 0x5D3A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3A44u;
    // 0x5d3a48: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5D3A44u, 0x5D3A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3A4Cu;
label_5d3a4c:
    // 0x5d3a4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5d3a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3a50: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x5d3a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5d3a54: 0xc1487be  jal         func_521EF8
    ctx->pc = 0x5D3A54u;
    SET_GPR_U32(ctx, 31, 0x5D3A5Cu);
    ctx->pc = 0x5D3A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3A54u;
    // 0x5d3a58: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EF8u, 0x5D3A54u, 0x5D3A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3A5Cu;
label_5d3a5c:
    // 0x5d3a5c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x5d3a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5d3a60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5d3a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3a64: 0xc147552  jal         func_51D548
    ctx->pc = 0x5D3A64u;
    SET_GPR_U32(ctx, 31, 0x5D3A6Cu);
    ctx->pc = 0x5D3A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3A64u;
    // 0x5d3a68: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x5D3A64u, 0x5D3A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3A6Cu;
label_5d3a6c:
    // 0x5d3a6c: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x5d3a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d3a70: 0x3c01be4c  lui         $at, 0xBE4C
    ctx->pc = 0x5d3a70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48716 << 16));
    // 0x5d3a74: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5d3a74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5d3a78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d3a78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d3a7c: 0x0  nop
    ctx->pc = 0x5d3a7cu;
    // NOP
    // 0x5d3a80: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5d3a80u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d3a84: 0x0  nop
    ctx->pc = 0x5d3a84u;
    // NOP
    // 0x5d3a88: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x5D3A88u;
    {
        const bool branch_taken_0x5d3a88 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d3a88) {
            ctx->pc = 0x5D3A8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D3A88u;
            // 0x5d3a8c: 0xc7a10014  lwc1        $f1, 0x14($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D3AA8u;
            goto label_5d3aa8;
        }
    }
    ctx->pc = 0x5D3A90u;
    // 0x5d3a90: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x5d3a90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x5d3a94: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5d3a94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5d3a98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d3a98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d3a9c: 0x0  nop
    ctx->pc = 0x5d3a9cu;
    // NOP
    // 0x5d3aa0: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x5d3aa0u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x5d3aa4: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x5d3aa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5d3aa8:
    // 0x5d3aa8: 0x3c01bdcc  lui         $at, 0xBDCC
    ctx->pc = 0x5d3aa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48588 << 16));
    // 0x5d3aac: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5d3aacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5d3ab0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5d3ab0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5d3ab4: 0x0  nop
    ctx->pc = 0x5d3ab4u;
    // NOP
    // 0x5d3ab8: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x5d3ab8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d3abc: 0x0  nop
    ctx->pc = 0x5d3abcu;
    // NOP
    // 0x5d3ac0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5D3AC0u;
    {
        const bool branch_taken_0x5d3ac0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D3AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3AC0u;
        // 0x5d3ac4: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3ac0) {
            ctx->pc = 0x5D3ADCu;
            goto label_5d3adc;
        }
    }
    ctx->pc = 0x5D3AC8u;
    // 0x5d3ac8: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x5d3ac8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x5d3acc: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5d3accu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5d3ad0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d3ad0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d3ad4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D3AD4u;
    {
        const bool branch_taken_0x5d3ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D3AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3AD4u;
        // 0x5d3ad8: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3ad4) {
            ctx->pc = 0x5D3AE0u;
            goto label_5d3ae0;
        }
    }
    ctx->pc = 0x5D3ADCu;
label_5d3adc:
    // 0x5d3adc: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x5d3adcu;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_5d3ae0:
    // 0x5d3ae0: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x5d3ae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d3ae4: 0x3c01bdcc  lui         $at, 0xBDCC
    ctx->pc = 0x5d3ae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48588 << 16));
    // 0x5d3ae8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5d3ae8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5d3aec: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5d3aecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5d3af0: 0x0  nop
    ctx->pc = 0x5d3af0u;
    // NOP
    // 0x5d3af4: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x5d3af4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d3af8: 0x0  nop
    ctx->pc = 0x5d3af8u;
    // NOP
    // 0x5d3afc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5D3AFCu;
    {
        const bool branch_taken_0x5d3afc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D3B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3AFCu;
        // 0x5d3b00: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3afc) {
            ctx->pc = 0x5D3B18u;
            goto label_5d3b18;
        }
    }
    ctx->pc = 0x5D3B04u;
    // 0x5d3b04: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x5d3b04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x5d3b08: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5d3b08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5d3b0c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d3b0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d3b10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D3B10u;
    {
        const bool branch_taken_0x5d3b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D3B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3B10u;
        // 0x5d3b14: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3b10) {
            ctx->pc = 0x5D3B1Cu;
            goto label_5d3b1c;
        }
    }
    ctx->pc = 0x5D3B18u;
label_5d3b18:
    // 0x5d3b18: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x5d3b18u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_5d3b1c:
    // 0x5d3b1c: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x5d3b1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x5d3b20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5d3b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3b24: 0xc14755a  jal         func_51D568
    ctx->pc = 0x5D3B24u;
    SET_GPR_U32(ctx, 31, 0x5D3B2Cu);
    ctx->pc = 0x5D3B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3B24u;
    // 0x5d3b28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D568u, 0x5D3B24u, 0x5D3B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3B2Cu;
label_5d3b2c:
    // 0x5d3b2c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5d3b2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5d3b30: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5d3b30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5d3b34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5d3b34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3b38: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5d3b38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5d3b3c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5d3b3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5d3b40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5d3b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3b44: 0xc14815c  jal         func_520570
    ctx->pc = 0x5D3B44u;
    SET_GPR_U32(ctx, 31, 0x5D3B4Cu);
    ctx->pc = 0x5D3B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3B44u;
    // 0x5d3b48: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520570u, 0x5D3B44u, 0x5D3B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3B4Cu;
label_5d3b4c:
    // 0x5d3b4c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5D3B4Cu;
    SET_GPR_U32(ctx, 31, 0x5D3B54u);
    ctx->pc = 0x5D3B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3B4Cu;
    // 0x5d3b50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5D3B4Cu, 0x5D3B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3B54u;
label_5d3b54:
    // 0x5d3b54: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d3b54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d3b58: 0x8c847df8  lw          $a0, 0x7DF8($a0)
    ctx->pc = 0x5d3b58u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907DF8u));
    // 0x5d3b5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d3b5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3b60: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x5D3B60u;
    SET_GPR_U32(ctx, 31, 0x5D3B68u);
    ctx->pc = 0x5D3B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3B60u;
    // 0x5d3b64: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x5D3B60u, 0x5D3B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3B68u;
label_5d3b68:
    // 0x5d3b68: 0xc154890  jal         func_552240
    ctx->pc = 0x5D3B68u;
    SET_GPR_U32(ctx, 31, 0x5D3B70u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x5D3B68u, 0x5D3B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3B70u;
label_5d3b70:
    // 0x5d3b70: 0xc154994  jal         func_552650
    ctx->pc = 0x5D3B70u;
    SET_GPR_U32(ctx, 31, 0x5D3B78u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x5D3B70u, 0x5D3B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3B78u;
label_5d3b78:
    // 0x5d3b78: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5d3b78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d3b7c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5d3b7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d3b80: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5d3b80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d3b84: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5d3b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d3b88: 0x3e00008  jr          $ra
    ctx->pc = 0x5D3B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D3B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3B88u;
        // 0x5d3b8c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D3B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D3B90u;
}
