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

// Function: FUN_001e0e60
// Address: 0x1e0e60 - 0x1e0fb8
void FUN_001e0e60_0x1e0e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e0e60_0x1e0e60");
#endif

    switch (ctx->pc) {
        case 0x1e0e60u: goto label_1e0e60;
        case 0x1e0e64u: goto label_1e0e64;
        case 0x1e0e68u: goto label_1e0e68;
        case 0x1e0e6cu: goto label_1e0e6c;
        case 0x1e0e70u: goto label_1e0e70;
        case 0x1e0e74u: goto label_1e0e74;
        case 0x1e0e78u: goto label_1e0e78;
        case 0x1e0e7cu: goto label_1e0e7c;
        case 0x1e0e80u: goto label_1e0e80;
        case 0x1e0e84u: goto label_1e0e84;
        case 0x1e0e88u: goto label_1e0e88;
        case 0x1e0e8cu: goto label_1e0e8c;
        case 0x1e0e90u: goto label_1e0e90;
        case 0x1e0e94u: goto label_1e0e94;
        case 0x1e0e98u: goto label_1e0e98;
        case 0x1e0e9cu: goto label_1e0e9c;
        case 0x1e0ea0u: goto label_1e0ea0;
        case 0x1e0ea4u: goto label_1e0ea4;
        case 0x1e0ea8u: goto label_1e0ea8;
        case 0x1e0eacu: goto label_1e0eac;
        case 0x1e0eb0u: goto label_1e0eb0;
        case 0x1e0eb4u: goto label_1e0eb4;
        case 0x1e0eb8u: goto label_1e0eb8;
        case 0x1e0ebcu: goto label_1e0ebc;
        case 0x1e0ec0u: goto label_1e0ec0;
        case 0x1e0ec4u: goto label_1e0ec4;
        case 0x1e0ec8u: goto label_1e0ec8;
        case 0x1e0eccu: goto label_1e0ecc;
        case 0x1e0ed0u: goto label_1e0ed0;
        case 0x1e0ed4u: goto label_1e0ed4;
        case 0x1e0ed8u: goto label_1e0ed8;
        case 0x1e0edcu: goto label_1e0edc;
        case 0x1e0ee0u: goto label_1e0ee0;
        case 0x1e0ee4u: goto label_1e0ee4;
        case 0x1e0ee8u: goto label_1e0ee8;
        case 0x1e0eecu: goto label_1e0eec;
        case 0x1e0ef0u: goto label_1e0ef0;
        case 0x1e0ef4u: goto label_1e0ef4;
        case 0x1e0ef8u: goto label_1e0ef8;
        case 0x1e0efcu: goto label_1e0efc;
        case 0x1e0f00u: goto label_1e0f00;
        case 0x1e0f04u: goto label_1e0f04;
        case 0x1e0f08u: goto label_1e0f08;
        case 0x1e0f0cu: goto label_1e0f0c;
        case 0x1e0f10u: goto label_1e0f10;
        case 0x1e0f14u: goto label_1e0f14;
        case 0x1e0f18u: goto label_1e0f18;
        case 0x1e0f1cu: goto label_1e0f1c;
        case 0x1e0f20u: goto label_1e0f20;
        case 0x1e0f24u: goto label_1e0f24;
        case 0x1e0f28u: goto label_1e0f28;
        case 0x1e0f2cu: goto label_1e0f2c;
        case 0x1e0f30u: goto label_1e0f30;
        case 0x1e0f34u: goto label_1e0f34;
        case 0x1e0f38u: goto label_1e0f38;
        case 0x1e0f3cu: goto label_1e0f3c;
        case 0x1e0f40u: goto label_1e0f40;
        case 0x1e0f44u: goto label_1e0f44;
        case 0x1e0f48u: goto label_1e0f48;
        case 0x1e0f4cu: goto label_1e0f4c;
        case 0x1e0f50u: goto label_1e0f50;
        case 0x1e0f54u: goto label_1e0f54;
        case 0x1e0f58u: goto label_1e0f58;
        case 0x1e0f5cu: goto label_1e0f5c;
        case 0x1e0f60u: goto label_1e0f60;
        case 0x1e0f64u: goto label_1e0f64;
        case 0x1e0f68u: goto label_1e0f68;
        case 0x1e0f6cu: goto label_1e0f6c;
        case 0x1e0f70u: goto label_1e0f70;
        case 0x1e0f74u: goto label_1e0f74;
        case 0x1e0f78u: goto label_1e0f78;
        case 0x1e0f7cu: goto label_1e0f7c;
        case 0x1e0f80u: goto label_1e0f80;
        case 0x1e0f84u: goto label_1e0f84;
        case 0x1e0f88u: goto label_1e0f88;
        case 0x1e0f8cu: goto label_1e0f8c;
        case 0x1e0f90u: goto label_1e0f90;
        case 0x1e0f94u: goto label_1e0f94;
        case 0x1e0f98u: goto label_1e0f98;
        case 0x1e0f9cu: goto label_1e0f9c;
        case 0x1e0fa0u: goto label_1e0fa0;
        case 0x1e0fa4u: goto label_1e0fa4;
        case 0x1e0fa8u: goto label_1e0fa8;
        case 0x1e0facu: goto label_1e0fac;
        case 0x1e0fb0u: goto label_1e0fb0;
        case 0x1e0fb4u: goto label_1e0fb4;
        default: break;
    }

    ctx->pc = 0x1e0e60u;

label_1e0e60:
    // 0x1e0e60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1e0e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1e0e64:
    // 0x1e0e64: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1e0e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_1e0e68:
    // 0x1e0e68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e0e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1e0e6c:
    // 0x1e0e6c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1e0e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_1e0e70:
    // 0x1e0e70: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1e0e70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e0e74:
    // 0x1e0e74: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1e0e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_1e0e78:
    // 0x1e0e78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e0e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1e0e7c:
    // 0x1e0e7c: 0x241101ff  addiu       $s1, $zero, 0x1FF
    ctx->pc = 0x1e0e7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
label_1e0e80:
    // 0x1e0e80: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x1e0e80u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
label_1e0e84:
    // 0x1e0e84: 0xaf82d834  sw          $v0, -0x27CC($gp)
    ctx->pc = 0x1e0e84u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957108), GPR_U32(ctx, 2));
label_1e0e88:
    // 0x1e0e88: 0xc1946fe  jal         func_651BF8
label_1e0e8c:
    if (ctx->pc == 0x1E0E8Cu) {
        ctx->pc = 0x1E0E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0E88u;
        // 0x1e0e8c: 0xaf91d830  sw          $s1, -0x27D0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294957104), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0E90u;
        goto label_1e0e90;
    }
    ctx->pc = 0x1E0E88u;
    SET_GPR_U32(ctx, 31, 0x1E0E90u);
    ctx->pc = 0x1E0E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0E88u;
    // 0x1e0e8c: 0xaf91d830  sw          $s1, -0x27D0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957104), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1E0E88u, 0x1E0E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0E90u;
label_1e0e90:
    // 0x1e0e90: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e0e90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1e0e94:
    // 0x1e0e94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e0e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e0e98:
    // 0x1e0e98: 0x24a59d18  addiu       $a1, $a1, -0x62E8
    ctx->pc = 0x1e0e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941976));
label_1e0e9c:
    // 0x1e0e9c: 0xc1ff91c  jal         func_7FE470
label_1e0ea0:
    if (ctx->pc == 0x1E0EA0u) {
        ctx->pc = 0x1E0EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0E9Cu;
        // 0x1e0ea0: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0EA4u;
        goto label_1e0ea4;
    }
    ctx->pc = 0x1E0E9Cu;
    SET_GPR_U32(ctx, 31, 0x1E0EA4u);
    ctx->pc = 0x1E0EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0E9Cu;
    // 0x1e0ea0: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E0E9Cu, 0x1E0EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0EA4u;
label_1e0ea4:
    // 0x1e0ea4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e0ea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e0ea8:
    // 0x1e0ea8: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
label_1e0eac:
    if (ctx->pc == 0x1E0EACu) {
        ctx->pc = 0x1E0EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0EA8u;
        // 0x1e0eac: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0EB0u;
        goto label_1e0eb0;
    }
    ctx->pc = 0x1E0EA8u;
    {
        const bool branch_taken_0x1e0ea8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0EA8u;
        // 0x1e0eac: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0ea8) {
            ctx->pc = 0x1E0EFCu;
            goto label_1e0efc;
        }
    }
    ctx->pc = 0x1E0EB0u;
label_1e0eb0:
    // 0x1e0eb0: 0xc078492  jal         func_1E1248
label_1e0eb4:
    if (ctx->pc == 0x1E0EB4u) {
        ctx->pc = 0x1E0EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0EB0u;
        // 0x1e0eb4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0EB8u;
        goto label_1e0eb8;
    }
    ctx->pc = 0x1E0EB0u;
    SET_GPR_U32(ctx, 31, 0x1E0EB8u);
    ctx->pc = 0x1E0EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0EB0u;
    // 0x1e0eb4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1248u, 0x1E0EB0u, 0x1E0EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0EB8u;
label_1e0eb8:
    // 0x1e0eb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e0eb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e0ebc:
    // 0x1e0ebc: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
label_1e0ec0:
    if (ctx->pc == 0x1E0EC0u) {
        ctx->pc = 0x1E0EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0EBCu;
        // 0x1e0ec0: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0EC4u;
        goto label_1e0ec4;
    }
    ctx->pc = 0x1E0EBCu;
    {
        const bool branch_taken_0x1e0ebc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0EBCu;
        // 0x1e0ec0: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0ebc) {
            ctx->pc = 0x1E0F00u;
            goto label_1e0f00;
        }
    }
    ctx->pc = 0x1E0EC4u;
label_1e0ec4:
    // 0x1e0ec4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1e0ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1e0ec8:
    // 0x1e0ec8: 0x14910003  bne         $a0, $s1, . + 4 + (0x3 << 2)
label_1e0ecc:
    if (ctx->pc == 0x1E0ECCu) {
        ctx->pc = 0x1E0ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0EC8u;
        // 0x1e0ecc: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0ED0u;
        goto label_1e0ed0;
    }
    ctx->pc = 0x1E0EC8u;
    {
        const bool branch_taken_0x1e0ec8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 17));
        ctx->pc = 0x1E0ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0EC8u;
        // 0x1e0ecc: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0ec8) {
            ctx->pc = 0x1E0ED8u;
            goto label_1e0ed8;
        }
    }
    ctx->pc = 0x1E0ED0u;
label_1e0ed0:
    // 0x1e0ed0: 0x1000000a  b           . + 4 + (0xA << 2)
label_1e0ed4:
    if (ctx->pc == 0x1E0ED4u) {
        ctx->pc = 0x1E0ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0ED0u;
        // 0x1e0ed4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0ED8u;
        goto label_1e0ed8;
    }
    ctx->pc = 0x1E0ED0u;
    {
        const bool branch_taken_0x1e0ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0ED0u;
        // 0x1e0ed4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0ed0) {
            ctx->pc = 0x1E0EFCu;
            goto label_1e0efc;
        }
    }
    ctx->pc = 0x1E0ED8u;
label_1e0ed8:
    // 0x1e0ed8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e0ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1e0edc:
    // 0x1e0edc: 0x82182b  sltu        $v1, $a0, $v0
    ctx->pc = 0x1e0edcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1e0ee0:
    // 0x1e0ee0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_1e0ee4:
    if (ctx->pc == 0x1E0EE4u) {
        ctx->pc = 0x1E0EE8u;
        goto label_1e0ee8;
    }
    ctx->pc = 0x1E0EE0u;
    {
        const bool branch_taken_0x1e0ee0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0ee0) {
            ctx->pc = 0x1E0EF4u;
            goto label_1e0ef4;
        }
    }
    ctx->pc = 0x1E0EE8u;
label_1e0ee8:
    // 0x1e0ee8: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1e0ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1e0eec:
    // 0x1e0eec: 0x10000003  b           . + 4 + (0x3 << 2)
label_1e0ef0:
    if (ctx->pc == 0x1E0EF0u) {
        ctx->pc = 0x1E0EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0EECu;
        // 0x1e0ef0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0EF4u;
        goto label_1e0ef4;
    }
    ctx->pc = 0x1E0EECu;
    {
        const bool branch_taken_0x1e0eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0EECu;
        // 0x1e0ef0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0eec) {
            ctx->pc = 0x1E0EFCu;
            goto label_1e0efc;
        }
    }
    ctx->pc = 0x1E0EF4u;
label_1e0ef4:
    // 0x1e0ef4: 0x50820001  beql        $a0, $v0, . + 4 + (0x1 << 2)
label_1e0ef8:
    if (ctx->pc == 0x1E0EF8u) {
        ctx->pc = 0x1E0EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0EF4u;
        // 0x1e0ef8: 0xafb10004  sw          $s1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0EFCu;
        goto label_1e0efc;
    }
    ctx->pc = 0x1E0EF4u;
    {
        const bool branch_taken_0x1e0ef4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e0ef4) {
            ctx->pc = 0x1E0EF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E0EF4u;
            // 0x1e0ef8: 0xafb10004  sw          $s1, 0x4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E0EFCu;
            goto label_1e0efc;
        }
    }
    ctx->pc = 0x1E0EFCu;
label_1e0efc:
    // 0x1e0efc: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1e0efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_1e0f00:
    // 0x1e0f00: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
label_1e0f04:
    if (ctx->pc == 0x1E0F04u) {
        ctx->pc = 0x1E0F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F00u;
        // 0x1e0f04: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0F08u;
        goto label_1e0f08;
    }
    ctx->pc = 0x1E0F00u;
    {
        const bool branch_taken_0x1e0f00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F00u;
        // 0x1e0f04: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0f00) {
            ctx->pc = 0x1E0F9Cu;
            goto label_1e0f9c;
        }
    }
    ctx->pc = 0x1E0F08u;
label_1e0f08:
    // 0x1e0f08: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1e0f08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1e0f0c:
    // 0x1e0f0c: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x1e0f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
label_1e0f10:
    // 0x1e0f10: 0x10e2000e  beq         $a3, $v0, . + 4 + (0xE << 2)
label_1e0f14:
    if (ctx->pc == 0x1E0F14u) {
        ctx->pc = 0x1E0F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F10u;
        // 0x1e0f14: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0F18u;
        goto label_1e0f18;
    }
    ctx->pc = 0x1E0F10u;
    {
        const bool branch_taken_0x1e0f10 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E0F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F10u;
        // 0x1e0f14: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0f10) {
            ctx->pc = 0x1E0F4Cu;
            goto label_1e0f4c;
        }
    }
    ctx->pc = 0x1E0F18u;
label_1e0f18:
    // 0x1e0f18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e0f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e0f1c:
    // 0x1e0f1c: 0x24a57540  addiu       $a1, $a1, 0x7540
    ctx->pc = 0x1e0f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30016));
label_1e0f20:
    // 0x1e0f20: 0xc1ff91c  jal         func_7FE470
label_1e0f24:
    if (ctx->pc == 0x1E0F24u) {
        ctx->pc = 0x1E0F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F20u;
        // 0x1e0f24: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0F28u;
        goto label_1e0f28;
    }
    ctx->pc = 0x1E0F20u;
    SET_GPR_U32(ctx, 31, 0x1E0F28u);
    ctx->pc = 0x1E0F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0F20u;
    // 0x1e0f24: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E0F20u, 0x1E0F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0F28u;
label_1e0f28:
    // 0x1e0f28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e0f28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e0f2c:
    // 0x1e0f2c: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
label_1e0f30:
    if (ctx->pc == 0x1E0F30u) {
        ctx->pc = 0x1E0F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F2Cu;
        // 0x1e0f30: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0F34u;
        goto label_1e0f34;
    }
    ctx->pc = 0x1E0F2Cu;
    {
        const bool branch_taken_0x1e0f2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F2Cu;
        // 0x1e0f30: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0f2c) {
            ctx->pc = 0x1E0FA0u;
            goto label_1e0fa0;
        }
    }
    ctx->pc = 0x1E0F34u;
label_1e0f34:
    // 0x1e0f34: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e0f34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1e0f38:
    // 0x1e0f38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e0f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e0f3c:
    // 0x1e0f3c: 0x24a59d40  addiu       $a1, $a1, -0x62C0
    ctx->pc = 0x1e0f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942016));
label_1e0f40:
    // 0x1e0f40: 0xc1ff91c  jal         func_7FE470
label_1e0f44:
    if (ctx->pc == 0x1E0F44u) {
        ctx->pc = 0x1E0F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F40u;
        // 0x1e0f44: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0F48u;
        goto label_1e0f48;
    }
    ctx->pc = 0x1E0F40u;
    SET_GPR_U32(ctx, 31, 0x1E0F48u);
    ctx->pc = 0x1E0F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0F40u;
    // 0x1e0f44: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E0F40u, 0x1E0F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0F48u;
label_1e0f48:
    // 0x1e0f48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e0f48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e0f4c:
    // 0x1e0f4c: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
label_1e0f50:
    if (ctx->pc == 0x1E0F50u) {
        ctx->pc = 0x1E0F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F4Cu;
        // 0x1e0f50: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0F54u;
        goto label_1e0f54;
    }
    ctx->pc = 0x1E0F4Cu;
    {
        const bool branch_taken_0x1e0f4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F4Cu;
        // 0x1e0f50: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0f4c) {
            ctx->pc = 0x1E0FA0u;
            goto label_1e0fa0;
        }
    }
    ctx->pc = 0x1E0F54u;
label_1e0f54:
    // 0x1e0f54: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1e0f54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1e0f58:
    // 0x1e0f58: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e0f58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1e0f5c:
    // 0x1e0f5c: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x1e0f5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1e0f60:
    // 0x1e0f60: 0x24a59d60  addiu       $a1, $a1, -0x62A0
    ctx->pc = 0x1e0f60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942048));
label_1e0f64:
    // 0x1e0f64: 0xc1ff91c  jal         func_7FE470
label_1e0f68:
    if (ctx->pc == 0x1E0F68u) {
        ctx->pc = 0x1E0F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F64u;
        // 0x1e0f68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0F6Cu;
        goto label_1e0f6c;
    }
    ctx->pc = 0x1E0F64u;
    SET_GPR_U32(ctx, 31, 0x1E0F6Cu);
    ctx->pc = 0x1E0F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0F64u;
    // 0x1e0f68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E0F64u, 0x1E0F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0F6Cu;
label_1e0f6c:
    // 0x1e0f6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e0f6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e0f70:
    // 0x1e0f70: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
label_1e0f74:
    if (ctx->pc == 0x1E0F74u) {
        ctx->pc = 0x1E0F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F70u;
        // 0x1e0f74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0F78u;
        goto label_1e0f78;
    }
    ctx->pc = 0x1E0F70u;
    {
        const bool branch_taken_0x1e0f70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F70u;
        // 0x1e0f74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0f70) {
            ctx->pc = 0x1E0FA0u;
            goto label_1e0fa0;
        }
    }
    ctx->pc = 0x1E0F78u;
label_1e0f78:
    // 0x1e0f78: 0x8f82d824  lw          $v0, -0x27DC($gp)
    ctx->pc = 0x1e0f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957092)));
label_1e0f7c:
    // 0x1e0f7c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1e0f80:
    if (ctx->pc == 0x1E0F80u) {
        ctx->pc = 0x1E0F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F7Cu;
        // 0x1e0f80: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0F84u;
        goto label_1e0f84;
    }
    ctx->pc = 0x1E0F7Cu;
    {
        const bool branch_taken_0x1e0f7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F7Cu;
        // 0x1e0f80: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0f7c) {
            ctx->pc = 0x1E0F8Cu;
            goto label_1e0f8c;
        }
    }
    ctx->pc = 0x1E0F84u;
label_1e0f84:
    // 0x1e0f84: 0x40f809  jalr        $v0
label_1e0f88:
    if (ctx->pc == 0x1E0F88u) {
        ctx->pc = 0x1E0F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F84u;
        // 0x1e0f88: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0F8Cu;
        goto label_1e0f8c;
    }
    ctx->pc = 0x1E0F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E0F8Cu);
        ctx->pc = 0x1E0F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F84u;
        // 0x1e0f88: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0F84u, 0x1E0F8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E0F8Cu;
label_1e0f8c:
    // 0x1e0f8c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1e0f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1e0f90:
    // 0x1e0f90: 0x384201ff  xori        $v0, $v0, 0x1FF
    ctx->pc = 0x1e0f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)511);
label_1e0f94:
    // 0x1e0f94: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1e0f94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1e0f98:
    // 0x1e0f98: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x1e0f98u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_1e0f9c:
    // 0x1e0f9c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e0f9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e0fa0:
    // 0x1e0fa0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1e0fa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1e0fa4:
    // 0x1e0fa4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1e0fa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1e0fa8:
    // 0x1e0fa8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e0fa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e0fac:
    // 0x1e0fac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e0facu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1e0fb0:
    // 0x1e0fb0: 0x3e00008  jr          $ra
label_1e0fb4:
    if (ctx->pc == 0x1E0FB4u) {
        ctx->pc = 0x1E0FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0FB0u;
        // 0x1e0fb4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0FB8u;
        goto label_fallthrough_0x1e0fb0;
    }
    ctx->pc = 0x1E0FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E0FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0FB0u;
        // 0x1e0fb4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1e0fb0:
    ctx->pc = 0x1E0FB8u;
}
