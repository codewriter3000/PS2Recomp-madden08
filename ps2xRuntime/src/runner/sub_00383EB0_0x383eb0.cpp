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

// Function: sub_00383EB0
// Address: 0x383eb0 - 0x384060
void sub_00383EB0_0x383eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00383EB0_0x383eb0");
#endif

    switch (ctx->pc) {
        case 0x383eb0u: goto label_383eb0;
        case 0x383eb4u: goto label_383eb4;
        case 0x383eb8u: goto label_383eb8;
        case 0x383ebcu: goto label_383ebc;
        case 0x383ec0u: goto label_383ec0;
        case 0x383ec4u: goto label_383ec4;
        case 0x383ec8u: goto label_383ec8;
        case 0x383eccu: goto label_383ecc;
        case 0x383ed0u: goto label_383ed0;
        case 0x383ed4u: goto label_383ed4;
        case 0x383ed8u: goto label_383ed8;
        case 0x383edcu: goto label_383edc;
        case 0x383ee0u: goto label_383ee0;
        case 0x383ee4u: goto label_383ee4;
        case 0x383ee8u: goto label_383ee8;
        case 0x383eecu: goto label_383eec;
        case 0x383ef0u: goto label_383ef0;
        case 0x383ef4u: goto label_383ef4;
        case 0x383ef8u: goto label_383ef8;
        case 0x383efcu: goto label_383efc;
        case 0x383f00u: goto label_383f00;
        case 0x383f04u: goto label_383f04;
        case 0x383f08u: goto label_383f08;
        case 0x383f0cu: goto label_383f0c;
        case 0x383f10u: goto label_383f10;
        case 0x383f14u: goto label_383f14;
        case 0x383f18u: goto label_383f18;
        case 0x383f1cu: goto label_383f1c;
        case 0x383f20u: goto label_383f20;
        case 0x383f24u: goto label_383f24;
        case 0x383f28u: goto label_383f28;
        case 0x383f2cu: goto label_383f2c;
        case 0x383f30u: goto label_383f30;
        case 0x383f34u: goto label_383f34;
        case 0x383f38u: goto label_383f38;
        case 0x383f3cu: goto label_383f3c;
        case 0x383f40u: goto label_383f40;
        case 0x383f44u: goto label_383f44;
        case 0x383f48u: goto label_383f48;
        case 0x383f4cu: goto label_383f4c;
        case 0x383f50u: goto label_383f50;
        case 0x383f54u: goto label_383f54;
        case 0x383f58u: goto label_383f58;
        case 0x383f5cu: goto label_383f5c;
        case 0x383f60u: goto label_383f60;
        case 0x383f64u: goto label_383f64;
        case 0x383f68u: goto label_383f68;
        case 0x383f6cu: goto label_383f6c;
        case 0x383f70u: goto label_383f70;
        case 0x383f74u: goto label_383f74;
        case 0x383f78u: goto label_383f78;
        case 0x383f7cu: goto label_383f7c;
        case 0x383f80u: goto label_383f80;
        case 0x383f84u: goto label_383f84;
        case 0x383f88u: goto label_383f88;
        case 0x383f8cu: goto label_383f8c;
        case 0x383f90u: goto label_383f90;
        case 0x383f94u: goto label_383f94;
        case 0x383f98u: goto label_383f98;
        case 0x383f9cu: goto label_383f9c;
        case 0x383fa0u: goto label_383fa0;
        case 0x383fa4u: goto label_383fa4;
        case 0x383fa8u: goto label_383fa8;
        case 0x383facu: goto label_383fac;
        case 0x383fb0u: goto label_383fb0;
        case 0x383fb4u: goto label_383fb4;
        case 0x383fb8u: goto label_383fb8;
        case 0x383fbcu: goto label_383fbc;
        case 0x383fc0u: goto label_383fc0;
        case 0x383fc4u: goto label_383fc4;
        case 0x383fc8u: goto label_383fc8;
        case 0x383fccu: goto label_383fcc;
        case 0x383fd0u: goto label_383fd0;
        case 0x383fd4u: goto label_383fd4;
        case 0x383fd8u: goto label_383fd8;
        case 0x383fdcu: goto label_383fdc;
        case 0x383fe0u: goto label_383fe0;
        case 0x383fe4u: goto label_383fe4;
        case 0x383fe8u: goto label_383fe8;
        case 0x383fecu: goto label_383fec;
        case 0x383ff0u: goto label_383ff0;
        case 0x383ff4u: goto label_383ff4;
        case 0x383ff8u: goto label_383ff8;
        case 0x383ffcu: goto label_383ffc;
        case 0x384000u: goto label_384000;
        case 0x384004u: goto label_384004;
        case 0x384008u: goto label_384008;
        case 0x38400cu: goto label_38400c;
        case 0x384010u: goto label_384010;
        case 0x384014u: goto label_384014;
        case 0x384018u: goto label_384018;
        case 0x38401cu: goto label_38401c;
        case 0x384020u: goto label_384020;
        case 0x384024u: goto label_384024;
        case 0x384028u: goto label_384028;
        case 0x38402cu: goto label_38402c;
        case 0x384030u: goto label_384030;
        case 0x384034u: goto label_384034;
        case 0x384038u: goto label_384038;
        case 0x38403cu: goto label_38403c;
        case 0x384040u: goto label_384040;
        case 0x384044u: goto label_384044;
        case 0x384048u: goto label_384048;
        case 0x38404cu: goto label_38404c;
        case 0x384050u: goto label_384050;
        case 0x384054u: goto label_384054;
        case 0x384058u: goto label_384058;
        case 0x38405cu: goto label_38405c;
        default: break;
    }

    ctx->pc = 0x383eb0u;

label_383eb0:
    // 0x383eb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x383eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_383eb4:
    // 0x383eb4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x383eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_383eb8:
    // 0x383eb8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x383eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_383ebc:
    // 0x383ebc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x383ebcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_383ec0:
    // 0x383ec0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x383ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_383ec4:
    // 0x383ec4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x383ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_383ec8:
    // 0x383ec8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x383ec8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_383ecc:
    // 0x383ecc: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x383eccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_383ed0:
    // 0x383ed0: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x383ed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_383ed4:
    // 0x383ed4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x383ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_383ed8:
    // 0x383ed8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x383ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_383edc:
    // 0x383edc: 0x24c60368  addiu       $a2, $a2, 0x368
    ctx->pc = 0x383edcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 872));
label_383ee0:
    // 0x383ee0: 0xc0e3caa  jal         func_38F2A8
label_383ee4:
    if (ctx->pc == 0x383EE4u) {
        ctx->pc = 0x383EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383EE0u;
        // 0x383ee4: 0x26320018  addiu       $s2, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383EE8u;
        goto label_383ee8;
    }
    ctx->pc = 0x383EE0u;
    SET_GPR_U32(ctx, 31, 0x383EE8u);
    ctx->pc = 0x383EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383EE0u;
    // 0x383ee4: 0x26320018  addiu       $s2, $s1, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x383EE0u, 0x383EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383EE8u;
label_383ee8:
    // 0x383ee8: 0xc0db888  jal         func_36E220
label_383eec:
    if (ctx->pc == 0x383EECu) {
        ctx->pc = 0x383EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383EE8u;
        // 0x383eec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383EF0u;
        goto label_383ef0;
    }
    ctx->pc = 0x383EE8u;
    SET_GPR_U32(ctx, 31, 0x383EF0u);
    ctx->pc = 0x383EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383EE8u;
    // 0x383eec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36E220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36E220u, 0x383EE8u, 0x383EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383EF0u;
label_383ef0:
    // 0x383ef0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x383ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_383ef4:
    // 0x383ef4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x383ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_383ef8:
    // 0x383ef8: 0x2463e4a0  addiu       $v1, $v1, -0x1B60
    ctx->pc = 0x383ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960288));
label_383efc:
    // 0x383efc: 0x2442e4c0  addiu       $v0, $v0, -0x1B40
    ctx->pc = 0x383efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960320));
label_383f00:
    // 0x383f00: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x383f00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_383f04:
    // 0x383f04: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x383f04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_383f08:
    // 0x383f08: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x383f08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_383f0c:
    // 0x383f0c: 0xc115ad6  jal         func_456B58
label_383f10:
    if (ctx->pc == 0x383F10u) {
        ctx->pc = 0x383F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383F0Cu;
        // 0x383f10: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383F14u;
        goto label_383f14;
    }
    ctx->pc = 0x383F0Cu;
    SET_GPR_U32(ctx, 31, 0x383F14u);
    ctx->pc = 0x383F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383F0Cu;
    // 0x383f10: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x383F0Cu, 0x383F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383F14u;
label_383f14:
    // 0x383f14: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x383f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_383f18:
    // 0x383f18: 0x84640098  lh          $a0, 0x98($v1)
    ctx->pc = 0x383f18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
label_383f1c:
    // 0x383f1c: 0x8c65009c  lw          $a1, 0x9C($v1)
    ctx->pc = 0x383f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
label_383f20:
    // 0x383f20: 0xa0f809  jalr        $a1
label_383f24:
    if (ctx->pc == 0x383F24u) {
        ctx->pc = 0x383F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383F20u;
        // 0x383f24: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383F28u;
        goto label_383f28;
    }
    ctx->pc = 0x383F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x383F28u);
        ctx->pc = 0x383F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383F20u;
        // 0x383f24: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383F20u, 0x383F28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x383F28u;
label_383f28:
    // 0x383f28: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x383f28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_383f2c:
    // 0x383f2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x383f2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_383f30:
    // 0x383f30: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x383f30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_383f34:
    // 0x383f34: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x383f34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_383f38:
    // 0x383f38: 0xc0f809  jalr        $a2
label_383f3c:
    if (ctx->pc == 0x383F3Cu) {
        ctx->pc = 0x383F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383F38u;
        // 0x383f3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383F40u;
        goto label_383f40;
    }
    ctx->pc = 0x383F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x383F40u);
        ctx->pc = 0x383F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383F38u;
        // 0x383f3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383F38u, 0x383F40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x383F40u;
label_383f40:
    // 0x383f40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x383f40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_383f44:
    // 0x383f44: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x383f44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_383f48:
    // 0x383f48: 0xc115d5a  jal         func_457568
label_383f4c:
    if (ctx->pc == 0x383F4Cu) {
        ctx->pc = 0x383F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383F48u;
        // 0x383f4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383F50u;
        goto label_383f50;
    }
    ctx->pc = 0x383F48u;
    SET_GPR_U32(ctx, 31, 0x383F50u);
    ctx->pc = 0x383F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383F48u;
    // 0x383f4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x383F48u, 0x383F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383F50u;
label_383f50:
    // 0x383f50: 0xae30001c  sw          $s0, 0x1C($s1)
    ctx->pc = 0x383f50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
label_383f54:
    // 0x383f54: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x383f54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_383f58:
    // 0x383f58: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x383f58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_383f5c:
    // 0x383f5c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x383f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_383f60:
    // 0x383f60: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x383f60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_383f64:
    // 0x383f64: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x383f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_383f68:
    // 0x383f68: 0x40f809  jalr        $v0
label_383f6c:
    if (ctx->pc == 0x383F6Cu) {
        ctx->pc = 0x383F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383F68u;
        // 0x383f6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383F70u;
        goto label_383f70;
    }
    ctx->pc = 0x383F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x383F70u);
        ctx->pc = 0x383F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383F68u;
        // 0x383f6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383F68u, 0x383F70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x383F70u;
label_383f70:
    // 0x383f70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x383f70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_383f74:
    // 0x383f74: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x383f74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_383f78:
    // 0x383f78: 0xc115d5a  jal         func_457568
label_383f7c:
    if (ctx->pc == 0x383F7Cu) {
        ctx->pc = 0x383F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383F78u;
        // 0x383f7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383F80u;
        goto label_383f80;
    }
    ctx->pc = 0x383F78u;
    SET_GPR_U32(ctx, 31, 0x383F80u);
    ctx->pc = 0x383F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383F78u;
    // 0x383f7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x383F78u, 0x383F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383F80u;
label_383f80:
    // 0x383f80: 0xae300020  sw          $s0, 0x20($s1)
    ctx->pc = 0x383f80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
label_383f84:
    // 0x383f84: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x383f84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_383f88:
    // 0x383f88: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x383f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_383f8c:
    // 0x383f8c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x383f8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_383f90:
    // 0x383f90: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x383f90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_383f94:
    // 0x383f94: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x383f94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_383f98:
    // 0x383f98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x383f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_383f9c:
    // 0x383f9c: 0x3e00008  jr          $ra
label_383fa0:
    if (ctx->pc == 0x383FA0u) {
        ctx->pc = 0x383FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383F9Cu;
        // 0x383fa0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383FA4u;
        goto label_383fa4;
    }
    ctx->pc = 0x383F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x383FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383F9Cu;
        // 0x383fa0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x383FA4u;
label_383fa4:
    // 0x383fa4: 0x0  nop
    ctx->pc = 0x383fa4u;
    // NOP
label_383fa8:
    // 0x383fa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x383fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_383fac:
    // 0x383fac: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x383facu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_383fb0:
    // 0x383fb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x383fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_383fb4:
    // 0x383fb4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x383fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_383fb8:
    // 0x383fb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x383fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_383fbc:
    // 0x383fbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x383fbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_383fc0:
    // 0x383fc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x383fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_383fc4:
    // 0x383fc4: 0x2442e4a0  addiu       $v0, $v0, -0x1B60
    ctx->pc = 0x383fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960288));
label_383fc8:
    // 0x383fc8: 0x2463e4c0  addiu       $v1, $v1, -0x1B40
    ctx->pc = 0x383fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960320));
label_383fcc:
    // 0x383fcc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x383fccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_383fd0:
    // 0x383fd0: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x383fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_383fd4:
    // 0x383fd4: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x383fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_383fd8:
    // 0x383fd8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_383fdc:
    if (ctx->pc == 0x383FDCu) {
        ctx->pc = 0x383FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383FD8u;
        // 0x383fdc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383FE0u;
        goto label_383fe0;
    }
    ctx->pc = 0x383FD8u;
    {
        const bool branch_taken_0x383fd8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x383FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383FD8u;
        // 0x383fdc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383fd8) {
            ctx->pc = 0x383FF4u;
            goto label_383ff4;
        }
    }
    ctx->pc = 0x383FE0u;
label_383fe0:
    // 0x383fe0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x383fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_383fe4:
    // 0x383fe4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x383fe4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_383fe8:
    // 0x383fe8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x383fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_383fec:
    // 0x383fec: 0x60f809  jalr        $v1
label_383ff0:
    if (ctx->pc == 0x383FF0u) {
        ctx->pc = 0x383FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383FECu;
        // 0x383ff0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383FF4u;
        goto label_383ff4;
    }
    ctx->pc = 0x383FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x383FF4u);
        ctx->pc = 0x383FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383FECu;
        // 0x383ff0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383FECu, 0x383FF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x383FF4u;
label_383ff4:
    // 0x383ff4: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x383ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_383ff8:
    // 0x383ff8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_383ffc:
    if (ctx->pc == 0x383FFCu) {
        ctx->pc = 0x383FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383FF8u;
        // 0x383ffc: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384000u;
        goto label_384000;
    }
    ctx->pc = 0x383FF8u;
    {
        const bool branch_taken_0x383ff8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x383ff8) {
            ctx->pc = 0x383FFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x383FF8u;
            // 0x383ffc: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38400Cu;
            goto label_38400c;
        }
    }
    ctx->pc = 0x384000u;
label_384000:
    // 0x384000: 0xc115d3c  jal         func_4574F0
label_384004:
    if (ctx->pc == 0x384004u) {
        ctx->pc = 0x384008u;
        goto label_384008;
    }
    ctx->pc = 0x384000u;
    SET_GPR_U32(ctx, 31, 0x384008u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x384000u, 0x384008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384008u;
label_384008:
    // 0x384008: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x384008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_38400c:
    // 0x38400c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_384010:
    if (ctx->pc == 0x384010u) {
        ctx->pc = 0x384010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38400Cu;
        // 0x384010: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384014u;
        goto label_384014;
    }
    ctx->pc = 0x38400Cu;
    {
        const bool branch_taken_0x38400c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38400c) {
            ctx->pc = 0x384010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38400Cu;
            // 0x384010: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x384020u;
            goto label_384020;
        }
    }
    ctx->pc = 0x384014u;
label_384014:
    // 0x384014: 0xc115d3c  jal         func_4574F0
label_384018:
    if (ctx->pc == 0x384018u) {
        ctx->pc = 0x38401Cu;
        goto label_38401c;
    }
    ctx->pc = 0x384014u;
    SET_GPR_U32(ctx, 31, 0x38401Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x384014u, 0x38401Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38401Cu;
label_38401c:
    // 0x38401c: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x38401cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_384020:
    // 0x384020: 0xc0db88e  jal         func_36E238
label_384024:
    if (ctx->pc == 0x384024u) {
        ctx->pc = 0x384024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384020u;
        // 0x384024: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384028u;
        goto label_384028;
    }
    ctx->pc = 0x384020u;
    SET_GPR_U32(ctx, 31, 0x384028u);
    ctx->pc = 0x384024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384020u;
    // 0x384024: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36E238u, 0x384020u, 0x384028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384028u;
label_384028:
    // 0x384028: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x384028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38402c:
    // 0x38402c: 0xc0e3ccc  jal         func_38F330
label_384030:
    if (ctx->pc == 0x384030u) {
        ctx->pc = 0x384030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38402Cu;
        // 0x384030: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384034u;
        goto label_384034;
    }
    ctx->pc = 0x38402Cu;
    SET_GPR_U32(ctx, 31, 0x384034u);
    ctx->pc = 0x384030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38402Cu;
    // 0x384030: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x38402Cu, 0x384034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384034u;
label_384034:
    // 0x384034: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x384034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_384038:
    // 0x384038: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_38403c:
    if (ctx->pc == 0x38403Cu) {
        ctx->pc = 0x38403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384038u;
        // 0x38403c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384040u;
        goto label_384040;
    }
    ctx->pc = 0x384038u;
    {
        const bool branch_taken_0x384038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x384038) {
            ctx->pc = 0x38403Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x384038u;
            // 0x38403c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38404Cu;
            goto label_38404c;
        }
    }
    ctx->pc = 0x384040u;
label_384040:
    // 0x384040: 0xc115cfa  jal         func_4573E8
label_384044:
    if (ctx->pc == 0x384044u) {
        ctx->pc = 0x384044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384040u;
        // 0x384044: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384048u;
        goto label_384048;
    }
    ctx->pc = 0x384040u;
    SET_GPR_U32(ctx, 31, 0x384048u);
    ctx->pc = 0x384044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384040u;
    // 0x384044: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x384040u, 0x384048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384048u;
label_384048:
    // 0x384048: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x384048u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38404c:
    // 0x38404c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38404cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_384050:
    // 0x384050: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x384050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_384054:
    // 0x384054: 0x3e00008  jr          $ra
label_384058:
    if (ctx->pc == 0x384058u) {
        ctx->pc = 0x384058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384054u;
        // 0x384058: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38405Cu;
        goto label_38405c;
    }
    ctx->pc = 0x384054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x384058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384054u;
        // 0x384058: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38405Cu;
label_38405c:
    // 0x38405c: 0x0  nop
    ctx->pc = 0x38405cu;
    // NOP
}
