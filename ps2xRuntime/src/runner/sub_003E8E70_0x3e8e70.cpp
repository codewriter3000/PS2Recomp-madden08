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

// Function: sub_003E8E70
// Address: 0x3e8e70 - 0x3e8fb8
void sub_003E8E70_0x3e8e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E8E70_0x3e8e70");
#endif

    switch (ctx->pc) {
        case 0x3e8e70u: goto label_3e8e70;
        case 0x3e8e74u: goto label_3e8e74;
        case 0x3e8e78u: goto label_3e8e78;
        case 0x3e8e7cu: goto label_3e8e7c;
        case 0x3e8e80u: goto label_3e8e80;
        case 0x3e8e84u: goto label_3e8e84;
        case 0x3e8e88u: goto label_3e8e88;
        case 0x3e8e8cu: goto label_3e8e8c;
        case 0x3e8e90u: goto label_3e8e90;
        case 0x3e8e94u: goto label_3e8e94;
        case 0x3e8e98u: goto label_3e8e98;
        case 0x3e8e9cu: goto label_3e8e9c;
        case 0x3e8ea0u: goto label_3e8ea0;
        case 0x3e8ea4u: goto label_3e8ea4;
        case 0x3e8ea8u: goto label_3e8ea8;
        case 0x3e8eacu: goto label_3e8eac;
        case 0x3e8eb0u: goto label_3e8eb0;
        case 0x3e8eb4u: goto label_3e8eb4;
        case 0x3e8eb8u: goto label_3e8eb8;
        case 0x3e8ebcu: goto label_3e8ebc;
        case 0x3e8ec0u: goto label_3e8ec0;
        case 0x3e8ec4u: goto label_3e8ec4;
        case 0x3e8ec8u: goto label_3e8ec8;
        case 0x3e8eccu: goto label_3e8ecc;
        case 0x3e8ed0u: goto label_3e8ed0;
        case 0x3e8ed4u: goto label_3e8ed4;
        case 0x3e8ed8u: goto label_3e8ed8;
        case 0x3e8edcu: goto label_3e8edc;
        case 0x3e8ee0u: goto label_3e8ee0;
        case 0x3e8ee4u: goto label_3e8ee4;
        case 0x3e8ee8u: goto label_3e8ee8;
        case 0x3e8eecu: goto label_3e8eec;
        case 0x3e8ef0u: goto label_3e8ef0;
        case 0x3e8ef4u: goto label_3e8ef4;
        case 0x3e8ef8u: goto label_3e8ef8;
        case 0x3e8efcu: goto label_3e8efc;
        case 0x3e8f00u: goto label_3e8f00;
        case 0x3e8f04u: goto label_3e8f04;
        case 0x3e8f08u: goto label_3e8f08;
        case 0x3e8f0cu: goto label_3e8f0c;
        case 0x3e8f10u: goto label_3e8f10;
        case 0x3e8f14u: goto label_3e8f14;
        case 0x3e8f18u: goto label_3e8f18;
        case 0x3e8f1cu: goto label_3e8f1c;
        case 0x3e8f20u: goto label_3e8f20;
        case 0x3e8f24u: goto label_3e8f24;
        case 0x3e8f28u: goto label_3e8f28;
        case 0x3e8f2cu: goto label_3e8f2c;
        case 0x3e8f30u: goto label_3e8f30;
        case 0x3e8f34u: goto label_3e8f34;
        case 0x3e8f38u: goto label_3e8f38;
        case 0x3e8f3cu: goto label_3e8f3c;
        case 0x3e8f40u: goto label_3e8f40;
        case 0x3e8f44u: goto label_3e8f44;
        case 0x3e8f48u: goto label_3e8f48;
        case 0x3e8f4cu: goto label_3e8f4c;
        case 0x3e8f50u: goto label_3e8f50;
        case 0x3e8f54u: goto label_3e8f54;
        case 0x3e8f58u: goto label_3e8f58;
        case 0x3e8f5cu: goto label_3e8f5c;
        case 0x3e8f60u: goto label_3e8f60;
        case 0x3e8f64u: goto label_3e8f64;
        case 0x3e8f68u: goto label_3e8f68;
        case 0x3e8f6cu: goto label_3e8f6c;
        case 0x3e8f70u: goto label_3e8f70;
        case 0x3e8f74u: goto label_3e8f74;
        case 0x3e8f78u: goto label_3e8f78;
        case 0x3e8f7cu: goto label_3e8f7c;
        case 0x3e8f80u: goto label_3e8f80;
        case 0x3e8f84u: goto label_3e8f84;
        case 0x3e8f88u: goto label_3e8f88;
        case 0x3e8f8cu: goto label_3e8f8c;
        case 0x3e8f90u: goto label_3e8f90;
        case 0x3e8f94u: goto label_3e8f94;
        case 0x3e8f98u: goto label_3e8f98;
        case 0x3e8f9cu: goto label_3e8f9c;
        case 0x3e8fa0u: goto label_3e8fa0;
        case 0x3e8fa4u: goto label_3e8fa4;
        case 0x3e8fa8u: goto label_3e8fa8;
        case 0x3e8facu: goto label_3e8fac;
        case 0x3e8fb0u: goto label_3e8fb0;
        case 0x3e8fb4u: goto label_3e8fb4;
        default: break;
    }

    ctx->pc = 0x3e8e70u;

label_3e8e70:
    // 0x3e8e70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3e8e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3e8e74:
    // 0x3e8e74: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x3e8e74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3e8e78:
    // 0x3e8e78: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3e8e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3e8e7c:
    // 0x3e8e7c: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x3e8e7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3e8e80:
    // 0x3e8e80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e8e80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3e8e84:
    // 0x3e8e84: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
label_3e8e88:
    if (ctx->pc == 0x3E8E88u) {
        ctx->pc = 0x3E8E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8E84u;
        // 0x3e8e88: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8E8Cu;
        goto label_3e8e8c;
    }
    ctx->pc = 0x3E8E84u;
    {
        const bool branch_taken_0x3e8e84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E8E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8E84u;
        // 0x3e8e88: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8e84) {
            ctx->pc = 0x3E8E94u;
            goto label_3e8e94;
        }
    }
    ctx->pc = 0x3E8E8Cu;
label_3e8e8c:
    // 0x3e8e8c: 0x10000045  b           . + 4 + (0x45 << 2)
label_3e8e90:
    if (ctx->pc == 0x3E8E90u) {
        ctx->pc = 0x3E8E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8E8Cu;
        // 0x3e8e90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8E94u;
        goto label_3e8e94;
    }
    ctx->pc = 0x3E8E8Cu;
    {
        const bool branch_taken_0x3e8e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8E8Cu;
        // 0x3e8e90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8e8c) {
            ctx->pc = 0x3E8FA4u;
            goto label_3e8fa4;
        }
    }
    ctx->pc = 0x3E8E94u;
label_3e8e94:
    // 0x3e8e94: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x3e8e94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3e8e98:
    // 0x3e8e98: 0x3c02656e  lui         $v0, 0x656E
    ctx->pc = 0x3e8e98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25966 << 16));
label_3e8e9c:
    // 0x3e8e9c: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x3e8e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
label_3e8ea0:
    // 0x3e8ea0: 0x34425553  ori         $v0, $v0, 0x5553
    ctx->pc = 0x3e8ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21843);
label_3e8ea4:
    // 0x3e8ea4: 0x24638ad8  addiu       $v1, $v1, -0x7528
    ctx->pc = 0x3e8ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937304));
label_3e8ea8:
    // 0x3e8ea8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3e8ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3e8eac:
    // 0x3e8eac: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x3e8eacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3e8eb0:
    // 0x3e8eb0: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x3e8eb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_3e8eb4:
    // 0x3e8eb4: 0xae030048  sw          $v1, 0x48($s0)
    ctx->pc = 0x3e8eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 3));
label_3e8eb8:
    // 0x3e8eb8: 0xc10139c  jal         func_404E70
label_3e8ebc:
    if (ctx->pc == 0x3E8EBCu) {
        ctx->pc = 0x3E8EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8EB8u;
        // 0x3e8ebc: 0xae0200e4  sw          $v0, 0xE4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8EC0u;
        goto label_3e8ec0;
    }
    ctx->pc = 0x3E8EB8u;
    SET_GPR_U32(ctx, 31, 0x3E8EC0u);
    ctx->pc = 0x3E8EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8EB8u;
    // 0x3e8ebc: 0xae0200e4  sw          $v0, 0xE4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x404E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x404E70u, 0x3E8EB8u, 0x3E8EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8EC0u;
label_3e8ec0:
    // 0x3e8ec0: 0x2403ff93  addiu       $v1, $zero, -0x6D
    ctx->pc = 0x3e8ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967187));
label_3e8ec4:
    // 0x3e8ec4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3e8ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3e8ec8:
    // 0x3e8ec8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_3e8ecc:
    if (ctx->pc == 0x3E8ECCu) {
        ctx->pc = 0x3E8ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8EC8u;
        // 0x3e8ecc: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8ED0u;
        goto label_3e8ed0;
    }
    ctx->pc = 0x3E8EC8u;
    {
        const bool branch_taken_0x3e8ec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E8ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8EC8u;
        // 0x3e8ecc: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8ec8) {
            ctx->pc = 0x3E8EF4u;
            goto label_3e8ef4;
        }
    }
    ctx->pc = 0x3E8ED0u;
label_3e8ed0:
    // 0x3e8ed0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e8ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3e8ed4:
    // 0x3e8ed4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3e8ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3e8ed8:
    // 0x3e8ed8: 0x3c056862  lui         $a1, 0x6862
    ctx->pc = 0x3e8ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26722 << 16));
label_3e8edc:
    // 0x3e8edc: 0x8c86000c  lw          $a2, 0xC($a0)
    ctx->pc = 0x3e8edcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_3e8ee0:
    // 0x3e8ee0: 0x34a57564  ori         $a1, $a1, 0x7564
    ctx->pc = 0x3e8ee0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30052);
label_3e8ee4:
    // 0x3e8ee4: 0x40f809  jalr        $v0
label_3e8ee8:
    if (ctx->pc == 0x3E8EE8u) {
        ctx->pc = 0x3E8EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8EE4u;
        // 0x3e8ee8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8EECu;
        goto label_3e8eec;
    }
    ctx->pc = 0x3E8EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3E8EECu);
        ctx->pc = 0x3E8EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8EE4u;
        // 0x3e8ee8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E8EE4u, 0x3E8EECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3E8EECu;
label_3e8eec:
    // 0x3e8eec: 0x1000002d  b           . + 4 + (0x2D << 2)
label_3e8ef0:
    if (ctx->pc == 0x3E8EF0u) {
        ctx->pc = 0x3E8EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8EECu;
        // 0x3e8ef0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8EF4u;
        goto label_3e8ef4;
    }
    ctx->pc = 0x3E8EECu;
    {
        const bool branch_taken_0x3e8eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8EECu;
        // 0x3e8ef0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8eec) {
            ctx->pc = 0x3E8FA4u;
            goto label_3e8fa4;
        }
    }
    ctx->pc = 0x3E8EF4u;
label_3e8ef4:
    // 0x3e8ef4: 0xc0f9ac0  jal         func_3E6B00
label_3e8ef8:
    if (ctx->pc == 0x3E8EF8u) {
        ctx->pc = 0x3E8EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8EF4u;
        // 0x3e8ef8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8EFCu;
        goto label_3e8efc;
    }
    ctx->pc = 0x3E8EF4u;
    SET_GPR_U32(ctx, 31, 0x3E8EFCu);
    ctx->pc = 0x3E8EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8EF4u;
    // 0x3e8ef8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6B00u, 0x3E8EF4u, 0x3E8EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8EFCu;
label_3e8efc:
    // 0x3e8efc: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3e8efcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3e8f00:
    // 0x3e8f00: 0x3c05003f  lui         $a1, 0x3F
    ctx->pc = 0x3e8f00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)63 << 16));
label_3e8f04:
    // 0x3e8f04: 0xae0200d4  sw          $v0, 0xD4($s0)
    ctx->pc = 0x3e8f04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 212), GPR_U32(ctx, 2));
label_3e8f08:
    // 0x3e8f08: 0x24a58b80  addiu       $a1, $a1, -0x7480
    ctx->pc = 0x3e8f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937472));
label_3e8f0c:
    // 0x3e8f0c: 0xc1018d4  jal         func_406350
label_3e8f10:
    if (ctx->pc == 0x3E8F10u) {
        ctx->pc = 0x3E8F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8F0Cu;
        // 0x3e8f10: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8F14u;
        goto label_3e8f14;
    }
    ctx->pc = 0x3E8F0Cu;
    SET_GPR_U32(ctx, 31, 0x3E8F14u);
    ctx->pc = 0x3E8F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8F0Cu;
    // 0x3e8f10: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x406350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x406350u, 0x3E8F0Cu, 0x3E8F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8F14u;
label_3e8f14:
    // 0x3e8f14: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3e8f14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3e8f18:
    // 0x3e8f18: 0x3c05003f  lui         $a1, 0x3F
    ctx->pc = 0x3e8f18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)63 << 16));
label_3e8f1c:
    // 0x3e8f1c: 0x24a58c90  addiu       $a1, $a1, -0x7370
    ctx->pc = 0x3e8f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937744));
label_3e8f20:
    // 0x3e8f20: 0xc1018d8  jal         func_406360
label_3e8f24:
    if (ctx->pc == 0x3E8F24u) {
        ctx->pc = 0x3E8F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8F20u;
        // 0x3e8f24: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8F28u;
        goto label_3e8f28;
    }
    ctx->pc = 0x3E8F20u;
    SET_GPR_U32(ctx, 31, 0x3E8F28u);
    ctx->pc = 0x3E8F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8F20u;
    // 0x3e8f24: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x406360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x406360u, 0x3E8F20u, 0x3E8F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8F28u;
label_3e8f28:
    // 0x3e8f28: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3e8f28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3e8f2c:
    // 0x3e8f2c: 0x3c05003f  lui         $a1, 0x3F
    ctx->pc = 0x3e8f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)63 << 16));
label_3e8f30:
    // 0x3e8f30: 0x24a58c60  addiu       $a1, $a1, -0x73A0
    ctx->pc = 0x3e8f30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937696));
label_3e8f34:
    // 0x3e8f34: 0xc1018dc  jal         func_406370
label_3e8f38:
    if (ctx->pc == 0x3E8F38u) {
        ctx->pc = 0x3E8F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8F34u;
        // 0x3e8f38: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8F3Cu;
        goto label_3e8f3c;
    }
    ctx->pc = 0x3E8F34u;
    SET_GPR_U32(ctx, 31, 0x3E8F3Cu);
    ctx->pc = 0x3E8F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8F34u;
    // 0x3e8f38: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x406370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x406370u, 0x3E8F34u, 0x3E8F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8F3Cu;
label_3e8f3c:
    // 0x3e8f3c: 0x240200c8  addiu       $v0, $zero, 0xC8
    ctx->pc = 0x3e8f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
label_3e8f40:
    // 0x3e8f40: 0x24030258  addiu       $v1, $zero, 0x258
    ctx->pc = 0x3e8f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
label_3e8f44:
    // 0x3e8f44: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3e8f44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3e8f48:
    // 0x3e8f48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e8f48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e8f4c:
    // 0x3e8f4c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x3e8f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_3e8f50:
    // 0x3e8f50: 0x2409000a  addiu       $t1, $zero, 0xA
    ctx->pc = 0x3e8f50u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_3e8f54:
    // 0x3e8f54: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x3e8f54u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_3e8f58:
    // 0x3e8f58: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x3e8f58u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3e8f5c:
    // 0x3e8f5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e8f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3e8f60:
    // 0x3e8f60: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3e8f60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_3e8f64:
    // 0x3e8f64: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x3e8f64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_3e8f68:
    // 0x3e8f68: 0x2407005a  addiu       $a3, $zero, 0x5A
    ctx->pc = 0x3e8f68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
label_3e8f6c:
    // 0x3e8f6c: 0xc0fa426  jal         func_3E9098
label_3e8f70:
    if (ctx->pc == 0x3E8F70u) {
        ctx->pc = 0x3E8F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8F6Cu;
        // 0x3e8f70: 0x24080064  addiu       $t0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8F74u;
        goto label_3e8f74;
    }
    ctx->pc = 0x3E8F6Cu;
    SET_GPR_U32(ctx, 31, 0x3E8F74u);
    ctx->pc = 0x3E8F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8F6Cu;
    // 0x3e8f70: 0x24080064  addiu       $t0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9098u, 0x3E8F6Cu, 0x3E8F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8F74u;
label_3e8f74:
    // 0x3e8f74: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3e8f74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3e8f78:
    // 0x3e8f78: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x3e8f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_3e8f7c:
    // 0x3e8f7c: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x3e8f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_3e8f80:
    // 0x3e8f80: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e8f80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3e8f84:
    // 0x3e8f84: 0x8e0600e4  lw          $a2, 0xE4($s0)
    ctx->pc = 0x3e8f84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
label_3e8f88:
    // 0x3e8f88: 0x24a51458  addiu       $a1, $a1, 0x1458
    ctx->pc = 0x3e8f88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5208));
label_3e8f8c:
    // 0x3e8f8c: 0xae0200a8  sw          $v0, 0xA8($s0)
    ctx->pc = 0x3e8f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 2));
label_3e8f90:
    // 0x3e8f90: 0xc101408  jal         func_405020
label_3e8f94:
    if (ctx->pc == 0x3E8F94u) {
        ctx->pc = 0x3E8F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8F90u;
        // 0x3e8f94: 0xae0300a0  sw          $v1, 0xA0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8F98u;
        goto label_3e8f98;
    }
    ctx->pc = 0x3E8F90u;
    SET_GPR_U32(ctx, 31, 0x3E8F98u);
    ctx->pc = 0x3E8F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8F90u;
    // 0x3e8f94: 0xae0300a0  sw          $v1, 0xA0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405020u, 0x3E8F90u, 0x3E8F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8F98u;
label_3e8f98:
    // 0x3e8f98: 0xc10182c  jal         func_4060B0
label_3e8f9c:
    if (ctx->pc == 0x3E8F9Cu) {
        ctx->pc = 0x3E8F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8F98u;
        // 0x3e8f9c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8FA0u;
        goto label_3e8fa0;
    }
    ctx->pc = 0x3E8F98u;
    SET_GPR_U32(ctx, 31, 0x3E8FA0u);
    ctx->pc = 0x3E8F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8F98u;
    // 0x3e8f9c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4060B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4060B0u, 0x3E8F98u, 0x3E8FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8FA0u;
label_3e8fa0:
    // 0x3e8fa0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3e8fa0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3e8fa4:
    // 0x3e8fa4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3e8fa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3e8fa8:
    // 0x3e8fa8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3e8fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3e8fac:
    // 0x3e8fac: 0x3e00008  jr          $ra
label_3e8fb0:
    if (ctx->pc == 0x3E8FB0u) {
        ctx->pc = 0x3E8FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8FACu;
        // 0x3e8fb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8FB4u;
        goto label_3e8fb4;
    }
    ctx->pc = 0x3E8FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E8FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8FACu;
        // 0x3e8fb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E8FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E8FB4u;
label_3e8fb4:
    // 0x3e8fb4: 0x0  nop
    ctx->pc = 0x3e8fb4u;
    // NOP
}
