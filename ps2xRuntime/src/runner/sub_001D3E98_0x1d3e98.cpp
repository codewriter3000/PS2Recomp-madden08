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

// Function: sub_001D3E98
// Address: 0x1d3e98 - 0x1d4028
void sub_001D3E98_0x1d3e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3E98_0x1d3e98");
#endif

    switch (ctx->pc) {
        case 0x1d3e98u: goto label_1d3e98;
        case 0x1d3e9cu: goto label_1d3e9c;
        case 0x1d3ea0u: goto label_1d3ea0;
        case 0x1d3ea4u: goto label_1d3ea4;
        case 0x1d3ea8u: goto label_1d3ea8;
        case 0x1d3eacu: goto label_1d3eac;
        case 0x1d3eb0u: goto label_1d3eb0;
        case 0x1d3eb4u: goto label_1d3eb4;
        case 0x1d3eb8u: goto label_1d3eb8;
        case 0x1d3ebcu: goto label_1d3ebc;
        case 0x1d3ec0u: goto label_1d3ec0;
        case 0x1d3ec4u: goto label_1d3ec4;
        case 0x1d3ec8u: goto label_1d3ec8;
        case 0x1d3eccu: goto label_1d3ecc;
        case 0x1d3ed0u: goto label_1d3ed0;
        case 0x1d3ed4u: goto label_1d3ed4;
        case 0x1d3ed8u: goto label_1d3ed8;
        case 0x1d3edcu: goto label_1d3edc;
        case 0x1d3ee0u: goto label_1d3ee0;
        case 0x1d3ee4u: goto label_1d3ee4;
        case 0x1d3ee8u: goto label_1d3ee8;
        case 0x1d3eecu: goto label_1d3eec;
        case 0x1d3ef0u: goto label_1d3ef0;
        case 0x1d3ef4u: goto label_1d3ef4;
        case 0x1d3ef8u: goto label_1d3ef8;
        case 0x1d3efcu: goto label_1d3efc;
        case 0x1d3f00u: goto label_1d3f00;
        case 0x1d3f04u: goto label_1d3f04;
        case 0x1d3f08u: goto label_1d3f08;
        case 0x1d3f0cu: goto label_1d3f0c;
        case 0x1d3f10u: goto label_1d3f10;
        case 0x1d3f14u: goto label_1d3f14;
        case 0x1d3f18u: goto label_1d3f18;
        case 0x1d3f1cu: goto label_1d3f1c;
        case 0x1d3f20u: goto label_1d3f20;
        case 0x1d3f24u: goto label_1d3f24;
        case 0x1d3f28u: goto label_1d3f28;
        case 0x1d3f2cu: goto label_1d3f2c;
        case 0x1d3f30u: goto label_1d3f30;
        case 0x1d3f34u: goto label_1d3f34;
        case 0x1d3f38u: goto label_1d3f38;
        case 0x1d3f3cu: goto label_1d3f3c;
        case 0x1d3f40u: goto label_1d3f40;
        case 0x1d3f44u: goto label_1d3f44;
        case 0x1d3f48u: goto label_1d3f48;
        case 0x1d3f4cu: goto label_1d3f4c;
        case 0x1d3f50u: goto label_1d3f50;
        case 0x1d3f54u: goto label_1d3f54;
        case 0x1d3f58u: goto label_1d3f58;
        case 0x1d3f5cu: goto label_1d3f5c;
        case 0x1d3f60u: goto label_1d3f60;
        case 0x1d3f64u: goto label_1d3f64;
        case 0x1d3f68u: goto label_1d3f68;
        case 0x1d3f6cu: goto label_1d3f6c;
        case 0x1d3f70u: goto label_1d3f70;
        case 0x1d3f74u: goto label_1d3f74;
        case 0x1d3f78u: goto label_1d3f78;
        case 0x1d3f7cu: goto label_1d3f7c;
        case 0x1d3f80u: goto label_1d3f80;
        case 0x1d3f84u: goto label_1d3f84;
        case 0x1d3f88u: goto label_1d3f88;
        case 0x1d3f8cu: goto label_1d3f8c;
        case 0x1d3f90u: goto label_1d3f90;
        case 0x1d3f94u: goto label_1d3f94;
        case 0x1d3f98u: goto label_1d3f98;
        case 0x1d3f9cu: goto label_1d3f9c;
        case 0x1d3fa0u: goto label_1d3fa0;
        case 0x1d3fa4u: goto label_1d3fa4;
        case 0x1d3fa8u: goto label_1d3fa8;
        case 0x1d3facu: goto label_1d3fac;
        case 0x1d3fb0u: goto label_1d3fb0;
        case 0x1d3fb4u: goto label_1d3fb4;
        case 0x1d3fb8u: goto label_1d3fb8;
        case 0x1d3fbcu: goto label_1d3fbc;
        case 0x1d3fc0u: goto label_1d3fc0;
        case 0x1d3fc4u: goto label_1d3fc4;
        case 0x1d3fc8u: goto label_1d3fc8;
        case 0x1d3fccu: goto label_1d3fcc;
        case 0x1d3fd0u: goto label_1d3fd0;
        case 0x1d3fd4u: goto label_1d3fd4;
        case 0x1d3fd8u: goto label_1d3fd8;
        case 0x1d3fdcu: goto label_1d3fdc;
        case 0x1d3fe0u: goto label_1d3fe0;
        case 0x1d3fe4u: goto label_1d3fe4;
        case 0x1d3fe8u: goto label_1d3fe8;
        case 0x1d3fecu: goto label_1d3fec;
        case 0x1d3ff0u: goto label_1d3ff0;
        case 0x1d3ff4u: goto label_1d3ff4;
        case 0x1d3ff8u: goto label_1d3ff8;
        case 0x1d3ffcu: goto label_1d3ffc;
        case 0x1d4000u: goto label_1d4000;
        case 0x1d4004u: goto label_1d4004;
        case 0x1d4008u: goto label_1d4008;
        case 0x1d400cu: goto label_1d400c;
        case 0x1d4010u: goto label_1d4010;
        case 0x1d4014u: goto label_1d4014;
        case 0x1d4018u: goto label_1d4018;
        case 0x1d401cu: goto label_1d401c;
        case 0x1d4020u: goto label_1d4020;
        case 0x1d4024u: goto label_1d4024;
        default: break;
    }

    ctx->pc = 0x1d3e98u;

label_1d3e98:
    // 0x1d3e98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d3e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1d3e9c:
    // 0x1d3e9c: 0x8f82d7e8  lw          $v0, -0x2818($gp)
    ctx->pc = 0x1d3e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957032)));
label_1d3ea0:
    // 0x1d3ea0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1d3ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_1d3ea4:
    // 0x1d3ea4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1d3ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_1d3ea8:
    // 0x1d3ea8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1d3eac:
    if (ctx->pc == 0x1D3EACu) {
        ctx->pc = 0x1D3EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3EA8u;
        // 0x1d3eac: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3EB0u;
        goto label_1d3eb0;
    }
    ctx->pc = 0x1D3EA8u;
    {
        const bool branch_taken_0x1d3ea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3EA8u;
        // 0x1d3eac: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3ea8) {
            ctx->pc = 0x1D3EC0u;
            goto label_1d3ec0;
        }
    }
    ctx->pc = 0x1D3EB0u;
label_1d3eb0:
    // 0x1d3eb0: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x1d3eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_1d3eb4:
    // 0x1d3eb4: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1d3eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_1d3eb8:
    // 0x1d3eb8: 0x40f809  jalr        $v0
label_1d3ebc:
    if (ctx->pc == 0x1D3EBCu) {
        ctx->pc = 0x1D3EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3EB8u;
        // 0x1d3ebc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3EC0u;
        goto label_1d3ec0;
    }
    ctx->pc = 0x1D3EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D3EC0u);
        ctx->pc = 0x1D3EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3EB8u;
        // 0x1d3ebc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3EB8u, 0x1D3EC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D3EC0u;
label_1d3ec0:
    // 0x1d3ec0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d3ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1d3ec4:
    // 0x1d3ec4: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x1d3ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_1d3ec8:
    // 0x1d3ec8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d3ec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1d3ecc:
    // 0x1d3ecc: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x1d3eccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
label_1d3ed0:
    // 0x1d3ed0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1d3ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_1d3ed4:
    // 0x1d3ed4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1d3ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1d3ed8:
    // 0x1d3ed8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1d3ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_1d3edc:
    // 0x1d3edc: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1d3edcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
label_1d3ee0:
    // 0x1d3ee0: 0xc19e570  jal         func_6795C0
label_1d3ee4:
    if (ctx->pc == 0x1D3EE4u) {
        ctx->pc = 0x1D3EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3EE0u;
        // 0x1d3ee4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3EE8u;
        goto label_1d3ee8;
    }
    ctx->pc = 0x1D3EE0u;
    SET_GPR_U32(ctx, 31, 0x1D3EE8u);
    ctx->pc = 0x1D3EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3EE0u;
    // 0x1d3ee4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x1D3EE0u, 0x1D3EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3EE8u;
label_1d3ee8:
    // 0x1d3ee8: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x1d3ee8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
label_1d3eec:
    // 0x1d3eec: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_1d3ef0:
    if (ctx->pc == 0x1D3EF0u) {
        ctx->pc = 0x1D3EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3EECu;
        // 0x1d3ef0: 0x27a40014  addiu       $a0, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3EF4u;
        goto label_1d3ef4;
    }
    ctx->pc = 0x1D3EECu;
    {
        const bool branch_taken_0x1d3eec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3EECu;
        // 0x1d3ef0: 0x27a40014  addiu       $a0, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3eec) {
            ctx->pc = 0x1D3F00u;
            goto label_1d3f00;
        }
    }
    ctx->pc = 0x1D3EF4u;
label_1d3ef4:
    // 0x1d3ef4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d3ef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3ef8:
    // 0x1d3ef8: 0xc19e74a  jal         func_679D28
label_1d3efc:
    if (ctx->pc == 0x1D3EFCu) {
        ctx->pc = 0x1D3EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3EF8u;
        // 0x1d3efc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3F00u;
        goto label_1d3f00;
    }
    ctx->pc = 0x1D3EF8u;
    SET_GPR_U32(ctx, 31, 0x1D3F00u);
    ctx->pc = 0x1D3EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3EF8u;
    // 0x1d3efc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x1D3EF8u, 0x1D3F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3F00u;
label_1d3f00:
    // 0x1d3f00: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d3f00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1d3f04:
    // 0x1d3f04: 0x8fab0014  lw          $t3, 0x14($sp)
    ctx->pc = 0x1d3f04u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1d3f08:
    // 0x1d3f08: 0x24a56c60  addiu       $a1, $a1, 0x6C60
    ctx->pc = 0x1d3f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27744));
label_1d3f0c:
    // 0x1d3f0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d3f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3f10:
    // 0x1d3f10: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d3f10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1d3f14:
    // 0x1d3f14: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d3f14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3f18:
    // 0x1d3f18: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x1d3f18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
label_1d3f1c:
    // 0x1d3f1c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1d3f1cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3f20:
    // 0x1d3f20: 0xc1ff91c  jal         func_7FE470
label_1d3f24:
    if (ctx->pc == 0x1D3F24u) {
        ctx->pc = 0x1D3F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3F20u;
        // 0x1d3f24: 0x240a000a  addiu       $t2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3F28u;
        goto label_1d3f28;
    }
    ctx->pc = 0x1D3F20u;
    SET_GPR_U32(ctx, 31, 0x1D3F28u);
    ctx->pc = 0x1D3F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3F20u;
    // 0x1d3f24: 0x240a000a  addiu       $t2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D3F20u, 0x1D3F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3F28u;
label_1d3f28:
    // 0x1d3f28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d3f28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d3f2c:
    // 0x1d3f2c: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
label_1d3f30:
    if (ctx->pc == 0x1D3F30u) {
        ctx->pc = 0x1D3F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3F2Cu;
        // 0x1d3f30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3F34u;
        goto label_1d3f34;
    }
    ctx->pc = 0x1D3F2Cu;
    {
        const bool branch_taken_0x1d3f2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3F2Cu;
        // 0x1d3f30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3f2c) {
            ctx->pc = 0x1D3F8Cu;
            goto label_1d3f8c;
        }
    }
    ctx->pc = 0x1D3F34u;
label_1d3f34:
    // 0x1d3f34: 0x3c110012  lui         $s1, 0x12
    ctx->pc = 0x1d3f34u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18 << 16));
label_1d3f38:
    // 0x1d3f38: 0x26256ce8  addiu       $a1, $s1, 0x6CE8
    ctx->pc = 0x1d3f38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 27880));
label_1d3f3c:
    // 0x1d3f3c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d3f3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1d3f40:
    // 0x1d3f40: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x1d3f40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_1d3f44:
    // 0x1d3f44: 0xc1ff91c  jal         func_7FE470
label_1d3f48:
    if (ctx->pc == 0x1D3F48u) {
        ctx->pc = 0x1D3F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3F44u;
        // 0x1d3f48: 0x27a8001c  addiu       $t0, $sp, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3F4Cu;
        goto label_1d3f4c;
    }
    ctx->pc = 0x1D3F44u;
    SET_GPR_U32(ctx, 31, 0x1D3F4Cu);
    ctx->pc = 0x1D3F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3F44u;
    // 0x1d3f48: 0x27a8001c  addiu       $t0, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D3F44u, 0x1D3F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3F4Cu;
label_1d3f4c:
    // 0x1d3f4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d3f4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d3f50:
    // 0x1d3f50: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
label_1d3f54:
    if (ctx->pc == 0x1D3F54u) {
        ctx->pc = 0x1D3F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3F50u;
        // 0x1d3f54: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3F58u;
        goto label_1d3f58;
    }
    ctx->pc = 0x1D3F50u;
    {
        const bool branch_taken_0x1d3f50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3F50u;
        // 0x1d3f54: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3f50) {
            ctx->pc = 0x1D3F8Cu;
            goto label_1d3f8c;
        }
    }
    ctx->pc = 0x1D3F58u;
label_1d3f58:
    // 0x1d3f58: 0xc18f438  jal         func_63D0E0
label_1d3f5c:
    if (ctx->pc == 0x1D3F5Cu) {
        ctx->pc = 0x1D3F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3F58u;
        // 0x1d3f5c: 0x27a50011  addiu       $a1, $sp, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3F60u;
        goto label_1d3f60;
    }
    ctx->pc = 0x1D3F58u;
    SET_GPR_U32(ctx, 31, 0x1D3F60u);
    ctx->pc = 0x1D3F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3F58u;
    // 0x1d3f5c: 0x27a50011  addiu       $a1, $sp, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x1D3F58u, 0x1D3F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3F60u;
label_1d3f60:
    // 0x1d3f60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d3f60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d3f64:
    // 0x1d3f64: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
label_1d3f68:
    if (ctx->pc == 0x1D3F68u) {
        ctx->pc = 0x1D3F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3F64u;
        // 0x1d3f68: 0x93a20011  lbu         $v0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3F6Cu;
        goto label_1d3f6c;
    }
    ctx->pc = 0x1D3F64u;
    {
        const bool branch_taken_0x1d3f64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3F64u;
        // 0x1d3f68: 0x93a20011  lbu         $v0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3f64) {
            ctx->pc = 0x1D3F8Cu;
            goto label_1d3f8c;
        }
    }
    ctx->pc = 0x1D3F6Cu;
label_1d3f6c:
    // 0x1d3f6c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_1d3f70:
    if (ctx->pc == 0x1D3F70u) {
        ctx->pc = 0x1D3F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3F6Cu;
        // 0x1d3f70: 0x8fa4001c  lw          $a0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3F74u;
        goto label_1d3f74;
    }
    ctx->pc = 0x1D3F6Cu;
    {
        const bool branch_taken_0x1d3f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3F6Cu;
        // 0x1d3f70: 0x8fa4001c  lw          $a0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3f6c) {
            ctx->pc = 0x1D3F84u;
            goto label_1d3f84;
        }
    }
    ctx->pc = 0x1D3F74u;
label_1d3f74:
    // 0x1d3f74: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1d3f74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d3f78:
    // 0x1d3f78: 0xc074c56  jal         func_1D3158
label_1d3f7c:
    if (ctx->pc == 0x1D3F7Cu) {
        ctx->pc = 0x1D3F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3F78u;
        // 0x1d3f7c: 0x8fa50018  lw          $a1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3F80u;
        goto label_1d3f80;
    }
    ctx->pc = 0x1D3F78u;
    SET_GPR_U32(ctx, 31, 0x1D3F80u);
    ctx->pc = 0x1D3F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3F78u;
    // 0x1d3f7c: 0x8fa50018  lw          $a1, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3158u, 0x1D3F78u, 0x1D3F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3F80u;
label_1d3f80:
    // 0x1d3f80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d3f80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d3f84:
    // 0x1d3f84: 0x1200ffec  beqz        $s0, . + 4 + (-0x14 << 2)
label_1d3f88:
    if (ctx->pc == 0x1D3F88u) {
        ctx->pc = 0x1D3F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3F84u;
        // 0x1d3f88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3F8Cu;
        goto label_1d3f8c;
    }
    ctx->pc = 0x1D3F84u;
    {
        const bool branch_taken_0x1d3f84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3F84u;
        // 0x1d3f88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3f84) {
            ctx->pc = 0x1D3F38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d3f38;
        }
    }
    ctx->pc = 0x1D3F8Cu;
label_1d3f8c:
    // 0x1d3f8c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_1d3f90:
    if (ctx->pc == 0x1D3F90u) {
        ctx->pc = 0x1D3F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3F8Cu;
        // 0x1d3f90: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3F94u;
        goto label_1d3f94;
    }
    ctx->pc = 0x1D3F8Cu;
    {
        const bool branch_taken_0x1d3f8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3F8Cu;
        // 0x1d3f90: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3f8c) {
            ctx->pc = 0x1D3FB0u;
            goto label_1d3fb0;
        }
    }
    ctx->pc = 0x1D3F94u;
label_1d3f94:
    // 0x1d3f94: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1d3f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1d3f98:
    // 0x1d3f98: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_1d3f9c:
    if (ctx->pc == 0x1D3F9Cu) {
        ctx->pc = 0x1D3F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3F98u;
        // 0x1d3f9c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3FA0u;
        goto label_1d3fa0;
    }
    ctx->pc = 0x1D3F98u;
    {
        const bool branch_taken_0x1d3f98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D3F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3F98u;
        // 0x1d3f9c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3f98) {
            ctx->pc = 0x1D3FB0u;
            goto label_1d3fb0;
        }
    }
    ctx->pc = 0x1D3FA0u;
label_1d3fa0:
    // 0x1d3fa0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_1d3fa4:
    if (ctx->pc == 0x1D3FA4u) {
        ctx->pc = 0x1D3FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3FA0u;
        // 0x1d3fa4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3FA8u;
        goto label_1d3fa8;
    }
    ctx->pc = 0x1D3FA0u;
    {
        const bool branch_taken_0x1d3fa0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D3FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3FA0u;
        // 0x1d3fa4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3fa0) {
            ctx->pc = 0x1D3FB0u;
            goto label_1d3fb0;
        }
    }
    ctx->pc = 0x1D3FA8u;
label_1d3fa8:
    // 0x1d3fa8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
label_1d3fac:
    if (ctx->pc == 0x1D3FACu) {
        ctx->pc = 0x1D3FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3FA8u;
        // 0x1d3fac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3FB0u;
        goto label_1d3fb0;
    }
    ctx->pc = 0x1D3FA8u;
    {
        const bool branch_taken_0x1d3fa8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D3FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3FA8u;
        // 0x1d3fac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3fa8) {
            ctx->pc = 0x1D3FB8u;
            goto label_1d3fb8;
        }
    }
    ctx->pc = 0x1D3FB0u;
label_1d3fb0:
    // 0x1d3fb0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d3fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d3fb4:
    // 0x1d3fb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d3fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d3fb8:
    // 0x1d3fb8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_1d3fbc:
    if (ctx->pc == 0x1D3FBCu) {
        ctx->pc = 0x1D3FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3FB8u;
        // 0x1d3fbc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3FC0u;
        goto label_1d3fc0;
    }
    ctx->pc = 0x1D3FB8u;
    {
        const bool branch_taken_0x1d3fb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D3FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3FB8u;
        // 0x1d3fbc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3fb8) {
            ctx->pc = 0x1D3FD8u;
            goto label_1d3fd8;
        }
    }
    ctx->pc = 0x1D3FC0u;
label_1d3fc0:
    // 0x1d3fc0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1d3fc4:
    if (ctx->pc == 0x1D3FC4u) {
        ctx->pc = 0x1D3FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3FC0u;
        // 0x1d3fc4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3FC8u;
        goto label_1d3fc8;
    }
    ctx->pc = 0x1D3FC0u;
    {
        const bool branch_taken_0x1d3fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3FC0u;
        // 0x1d3fc4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3fc0) {
            ctx->pc = 0x1D3FE8u;
            goto label_1d3fe8;
        }
    }
    ctx->pc = 0x1D3FC8u;
label_1d3fc8:
    // 0x1d3fc8: 0xc1ff972  jal         func_7FE5C8
label_1d3fcc:
    if (ctx->pc == 0x1D3FCCu) {
        ctx->pc = 0x1D3FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3FC8u;
        // 0x1d3fcc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3FD0u;
        goto label_1d3fd0;
    }
    ctx->pc = 0x1D3FC8u;
    SET_GPR_U32(ctx, 31, 0x1D3FD0u);
    ctx->pc = 0x1D3FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3FC8u;
    // 0x1d3fcc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D3FC8u, 0x1D3FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3FD0u;
label_1d3fd0:
    // 0x1d3fd0: 0x10000005  b           . + 4 + (0x5 << 2)
label_1d3fd4:
    if (ctx->pc == 0x1D3FD4u) {
        ctx->pc = 0x1D3FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3FD0u;
        // 0x1d3fd4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3FD8u;
        goto label_1d3fd8;
    }
    ctx->pc = 0x1D3FD0u;
    {
        const bool branch_taken_0x1d3fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3FD0u;
        // 0x1d3fd4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3fd0) {
            ctx->pc = 0x1D3FE8u;
            goto label_1d3fe8;
        }
    }
    ctx->pc = 0x1D3FD8u;
label_1d3fd8:
    // 0x1d3fd8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1d3fdc:
    if (ctx->pc == 0x1D3FDCu) {
        ctx->pc = 0x1D3FE0u;
        goto label_1d3fe0;
    }
    ctx->pc = 0x1D3FD8u;
    {
        const bool branch_taken_0x1d3fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3fd8) {
            ctx->pc = 0x1D3FE8u;
            goto label_1d3fe8;
        }
    }
    ctx->pc = 0x1D3FE0u;
label_1d3fe0:
    // 0x1d3fe0: 0xc1ff972  jal         func_7FE5C8
label_1d3fe4:
    if (ctx->pc == 0x1D3FE4u) {
        ctx->pc = 0x1D3FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3FE0u;
        // 0x1d3fe4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3FE8u;
        goto label_1d3fe8;
    }
    ctx->pc = 0x1D3FE0u;
    SET_GPR_U32(ctx, 31, 0x1D3FE8u);
    ctx->pc = 0x1D3FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3FE0u;
    // 0x1d3fe4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D3FE0u, 0x1D3FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3FE8u;
label_1d3fe8:
    // 0x1d3fe8: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
label_1d3fec:
    if (ctx->pc == 0x1D3FECu) {
        ctx->pc = 0x1D3FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3FE8u;
        // 0x1d3fec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3FF0u;
        goto label_1d3ff0;
    }
    ctx->pc = 0x1D3FE8u;
    {
        const bool branch_taken_0x1d3fe8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3FE8u;
        // 0x1d3fec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3fe8) {
            ctx->pc = 0x1D4010u;
            goto label_1d4010;
        }
    }
    ctx->pc = 0x1D3FF0u;
label_1d3ff0:
    // 0x1d3ff0: 0x8f82d7e8  lw          $v0, -0x2818($gp)
    ctx->pc = 0x1d3ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957032)));
label_1d3ff4:
    // 0x1d3ff4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1d3ff8:
    if (ctx->pc == 0x1D3FF8u) {
        ctx->pc = 0x1D3FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3FF4u;
        // 0x1d3ff8: 0x24047fff  addiu       $a0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3FFCu;
        goto label_1d3ffc;
    }
    ctx->pc = 0x1D3FF4u;
    {
        const bool branch_taken_0x1d3ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3FF4u;
        // 0x1d3ff8: 0x24047fff  addiu       $a0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3ff4) {
            ctx->pc = 0x1D400Cu;
            goto label_1d400c;
        }
    }
    ctx->pc = 0x1D3FFCu;
label_1d3ffc:
    // 0x1d3ffc: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1d3ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_1d4000:
    // 0x1d4000: 0x40f809  jalr        $v0
label_1d4004:
    if (ctx->pc == 0x1D4004u) {
        ctx->pc = 0x1D4004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4000u;
        // 0x1d4004: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D4008u;
        goto label_1d4008;
    }
    ctx->pc = 0x1D4000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D4008u);
        ctx->pc = 0x1D4004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4000u;
        // 0x1d4004: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4000u, 0x1D4008u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D4008u;
label_1d4008:
    // 0x1d4008: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d4008u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d400c:
    // 0x1d400c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d400cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d4010:
    // 0x1d4010: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1d4010u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1d4014:
    // 0x1d4014: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1d4014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1d4018:
    // 0x1d4018: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d4018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1d401c:
    // 0x1d401c: 0x3e00008  jr          $ra
label_1d4020:
    if (ctx->pc == 0x1D4020u) {
        ctx->pc = 0x1D4020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D401Cu;
        // 0x1d4020: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D4024u;
        goto label_1d4024;
    }
    ctx->pc = 0x1D401Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D401Cu;
        // 0x1d4020: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D401Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4024u;
label_1d4024:
    // 0x1d4024: 0x0  nop
    ctx->pc = 0x1d4024u;
    // NOP
}
