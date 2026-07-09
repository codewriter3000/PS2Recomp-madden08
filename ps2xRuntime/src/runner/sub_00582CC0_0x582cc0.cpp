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

// Function: sub_00582CC0
// Address: 0x582cc0 - 0x582e00
void sub_00582CC0_0x582cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00582CC0_0x582cc0");
#endif

    switch (ctx->pc) {
        case 0x582cecu: goto label_582cec;
        case 0x582cfcu: goto label_582cfc;
        case 0x582d08u: goto label_582d08;
        case 0x582d18u: goto label_582d18;
        case 0x582d20u: goto label_582d20;
        case 0x582d3cu: goto label_582d3c;
        case 0x582d44u: goto label_582d44;
        case 0x582d60u: goto label_582d60;
        case 0x582dacu: goto label_582dac;
        case 0x582dd8u: goto label_582dd8;
        default: break;
    }

    ctx->pc = 0x582cc0u;

    // 0x582cc0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x582cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x582cc4: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x582cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x582cc8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x582cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x582ccc: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x582cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x582cd0: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x582cd0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x582cd4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x582cd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582cd8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x582cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x582cdc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x582cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582ce0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x582ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x582ce4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x582CE4u;
    SET_GPR_U32(ctx, 31, 0x582CECu);
    ctx->pc = 0x582CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582CE4u;
    // 0x582ce8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x582CE4u, 0x582CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582CECu;
label_582cec:
    // 0x582cec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x582cecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582cf0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x582cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x582cf4: 0xc1609da  jal         func_582768
    ctx->pc = 0x582CF4u;
    SET_GPR_U32(ctx, 31, 0x582CFCu);
    ctx->pc = 0x582CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582CF4u;
    // 0x582cf8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582768u, 0x582CF4u, 0x582CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582CFCu;
label_582cfc:
    // 0x582cfc: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x582cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x582d00: 0xc12ee2a  jal         func_4BB8A8
    ctx->pc = 0x582D00u;
    SET_GPR_U32(ctx, 31, 0x582D08u);
    ctx->pc = 0x582D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582D00u;
    // 0x582d04: 0xa790504c  sh          $s0, 0x504C($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 20556), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BB8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BB8A8u, 0x582D00u, 0x582D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582D08u;
label_582d08:
    // 0x582d08: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x582d08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x582d0c: 0x24a56308  addiu       $a1, $a1, 0x6308
    ctx->pc = 0x582d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25352));
    // 0x582d10: 0xc1ea7e0  jal         func_7A9F80
    ctx->pc = 0x582D10u;
    SET_GPR_U32(ctx, 31, 0x582D18u);
    ctx->pc = 0x582D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582D10u;
    // 0x582d14: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F80u, 0x582D10u, 0x582D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582D18u;
label_582d18:
    // 0x582d18: 0xc162400  jal         func_589000
    ctx->pc = 0x582D18u;
    SET_GPR_U32(ctx, 31, 0x582D20u);
    ctx->pc = 0x589000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589000u, 0x582D18u, 0x582D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582D20u;
label_582d20:
    // 0x582d20: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x582d20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x582d24: 0x948427bc  lhu         $a0, 0x27BC($a0)
    ctx->pc = 0x582d24u;
    SET_GPR_U32(ctx, 4, (uint16_t)FAST_READ16(0x9127BCu));
    // 0x582d28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x582d28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582d2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x582d2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582d30: 0xaf8293e0  sw          $v0, -0x6C20($gp)
    ctx->pc = 0x582d30u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939616), GPR_U32(ctx, 2));
    // 0x582d34: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x582D34u;
    SET_GPR_U32(ctx, 31, 0x582D3Cu);
    ctx->pc = 0x582D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582D34u;
    // 0x582d38: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x582D34u, 0x582D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582D3Cu;
label_582d3c:
    // 0x582d3c: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x582D3Cu;
    SET_GPR_U32(ctx, 31, 0x582D44u);
    ctx->pc = 0x582D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582D3Cu;
    // 0x582d40: 0xaf8293dc  sw          $v0, -0x6C24($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939612), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x582D3Cu, 0x582D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582D44u;
label_582d44:
    // 0x582d44: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x582d44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582d48: 0x8f8293dc  lw          $v0, -0x6C24($gp)
    ctx->pc = 0x582d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939612)));
    // 0x582d4c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x582D4Cu;
    {
        const bool branch_taken_0x582d4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x582D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582D4Cu;
        // 0x582d50: 0x8f8293e0  lw          $v0, -0x6C20($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582d4c) {
            ctx->pc = 0x582DE0u;
            goto label_582de0;
        }
    }
    ctx->pc = 0x582D54u;
    // 0x582d54: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x582d54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x582d58: 0xc162e42  jal         func_58B908
    ctx->pc = 0x582D58u;
    SET_GPR_U32(ctx, 31, 0x582D60u);
    ctx->pc = 0x582D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582D58u;
    // 0x582d5c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B908u, 0x582D58u, 0x582D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582D60u;
label_582d60:
    // 0x582d60: 0x3c013d23  lui         $at, 0x3D23
    ctx->pc = 0x582d60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15651 << 16));
    // 0x582d64: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x582d64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x582d68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x582d68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x582d6c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x582d6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x582d70: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x582d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x582d74: 0xa3a60002  sb          $a2, 0x2($sp)
    ctx->pc = 0x582d74u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x582d78: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x582d78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582d7c: 0xa7a30044  sh          $v1, 0x44($sp)
    ctx->pc = 0x582d7cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 68), (uint16_t)GPR_U32(ctx, 3));
    // 0x582d80: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x582d80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x582d84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x582d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582d88: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x582d88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x582d8c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x582d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x582d90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x582d90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582d94: 0xa3b00042  sb          $s0, 0x42($sp)
    ctx->pc = 0x582d94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 66), (uint8_t)GPR_U32(ctx, 16));
    // 0x582d98: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x582d98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x582d9c: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x582d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x582da0: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x582da0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x582da4: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x582DA4u;
    SET_GPR_U32(ctx, 31, 0x582DACu);
    ctx->pc = 0x582DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582DA4u;
    // 0x582da8: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x582DA4u, 0x582DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582DACu;
label_582dac:
    // 0x582dac: 0x8f8393dc  lw          $v1, -0x6C24($gp)
    ctx->pc = 0x582dacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939612)));
    // 0x582db0: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x582db0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x582db4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x582db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582db8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x582db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x582dbc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x582dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x582dc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x582dc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582dc4: 0xa3b00000  sb          $s0, 0x0($sp)
    ctx->pc = 0x582dc4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x582dc8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x582dc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582dcc: 0xa3a80002  sb          $t0, 0x2($sp)
    ctx->pc = 0x582dccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 8));
    // 0x582dd0: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x582DD0u;
    SET_GPR_U32(ctx, 31, 0x582DD8u);
    ctx->pc = 0x582DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582DD0u;
    // 0x582dd4: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x582DD0u, 0x582DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582DD8u;
label_582dd8:
    // 0x582dd8: 0x8f8393dc  lw          $v1, -0x6C24($gp)
    ctx->pc = 0x582dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939612)));
    // 0x582ddc: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x582ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_582de0:
    // 0x582de0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x582de0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582de4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x582de4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x582de8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x582de8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x582dec: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x582decu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x582df0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x582df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x582df4: 0x3e00008  jr          $ra
    ctx->pc = 0x582DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x582DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582DF4u;
        // 0x582df8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x582DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x582DFCu;
    // 0x582dfc: 0x0  nop
    ctx->pc = 0x582dfcu;
    // NOP
}
