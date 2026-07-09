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

// Function: FUN_002f3e10
// Address: 0x2f3e10 - 0x2f3fa0
void FUN_002f3e10_0x2f3e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f3e10_0x2f3e10");
#endif

    switch (ctx->pc) {
        case 0x2f3e10u: goto label_2f3e10;
        case 0x2f3e14u: goto label_2f3e14;
        case 0x2f3e18u: goto label_2f3e18;
        case 0x2f3e1cu: goto label_2f3e1c;
        case 0x2f3e20u: goto label_2f3e20;
        case 0x2f3e24u: goto label_2f3e24;
        case 0x2f3e28u: goto label_2f3e28;
        case 0x2f3e2cu: goto label_2f3e2c;
        case 0x2f3e30u: goto label_2f3e30;
        case 0x2f3e34u: goto label_2f3e34;
        case 0x2f3e38u: goto label_2f3e38;
        case 0x2f3e3cu: goto label_2f3e3c;
        case 0x2f3e40u: goto label_2f3e40;
        case 0x2f3e44u: goto label_2f3e44;
        case 0x2f3e48u: goto label_2f3e48;
        case 0x2f3e4cu: goto label_2f3e4c;
        case 0x2f3e50u: goto label_2f3e50;
        case 0x2f3e54u: goto label_2f3e54;
        case 0x2f3e58u: goto label_2f3e58;
        case 0x2f3e5cu: goto label_2f3e5c;
        case 0x2f3e60u: goto label_2f3e60;
        case 0x2f3e64u: goto label_2f3e64;
        case 0x2f3e68u: goto label_2f3e68;
        case 0x2f3e6cu: goto label_2f3e6c;
        case 0x2f3e70u: goto label_2f3e70;
        case 0x2f3e74u: goto label_2f3e74;
        case 0x2f3e78u: goto label_2f3e78;
        case 0x2f3e7cu: goto label_2f3e7c;
        case 0x2f3e80u: goto label_2f3e80;
        case 0x2f3e84u: goto label_2f3e84;
        case 0x2f3e88u: goto label_2f3e88;
        case 0x2f3e8cu: goto label_2f3e8c;
        case 0x2f3e90u: goto label_2f3e90;
        case 0x2f3e94u: goto label_2f3e94;
        case 0x2f3e98u: goto label_2f3e98;
        case 0x2f3e9cu: goto label_2f3e9c;
        case 0x2f3ea0u: goto label_2f3ea0;
        case 0x2f3ea4u: goto label_2f3ea4;
        case 0x2f3ea8u: goto label_2f3ea8;
        case 0x2f3eacu: goto label_2f3eac;
        case 0x2f3eb0u: goto label_2f3eb0;
        case 0x2f3eb4u: goto label_2f3eb4;
        case 0x2f3eb8u: goto label_2f3eb8;
        case 0x2f3ebcu: goto label_2f3ebc;
        case 0x2f3ec0u: goto label_2f3ec0;
        case 0x2f3ec4u: goto label_2f3ec4;
        case 0x2f3ec8u: goto label_2f3ec8;
        case 0x2f3eccu: goto label_2f3ecc;
        case 0x2f3ed0u: goto label_2f3ed0;
        case 0x2f3ed4u: goto label_2f3ed4;
        case 0x2f3ed8u: goto label_2f3ed8;
        case 0x2f3edcu: goto label_2f3edc;
        case 0x2f3ee0u: goto label_2f3ee0;
        case 0x2f3ee4u: goto label_2f3ee4;
        case 0x2f3ee8u: goto label_2f3ee8;
        case 0x2f3eecu: goto label_2f3eec;
        case 0x2f3ef0u: goto label_2f3ef0;
        case 0x2f3ef4u: goto label_2f3ef4;
        case 0x2f3ef8u: goto label_2f3ef8;
        case 0x2f3efcu: goto label_2f3efc;
        case 0x2f3f00u: goto label_2f3f00;
        case 0x2f3f04u: goto label_2f3f04;
        case 0x2f3f08u: goto label_2f3f08;
        case 0x2f3f0cu: goto label_2f3f0c;
        case 0x2f3f10u: goto label_2f3f10;
        case 0x2f3f14u: goto label_2f3f14;
        case 0x2f3f18u: goto label_2f3f18;
        case 0x2f3f1cu: goto label_2f3f1c;
        case 0x2f3f20u: goto label_2f3f20;
        case 0x2f3f24u: goto label_2f3f24;
        case 0x2f3f28u: goto label_2f3f28;
        case 0x2f3f2cu: goto label_2f3f2c;
        case 0x2f3f30u: goto label_2f3f30;
        case 0x2f3f34u: goto label_2f3f34;
        case 0x2f3f38u: goto label_2f3f38;
        case 0x2f3f3cu: goto label_2f3f3c;
        case 0x2f3f40u: goto label_2f3f40;
        case 0x2f3f44u: goto label_2f3f44;
        case 0x2f3f48u: goto label_2f3f48;
        case 0x2f3f4cu: goto label_2f3f4c;
        case 0x2f3f50u: goto label_2f3f50;
        case 0x2f3f54u: goto label_2f3f54;
        case 0x2f3f58u: goto label_2f3f58;
        case 0x2f3f5cu: goto label_2f3f5c;
        case 0x2f3f60u: goto label_2f3f60;
        case 0x2f3f64u: goto label_2f3f64;
        case 0x2f3f68u: goto label_2f3f68;
        case 0x2f3f6cu: goto label_2f3f6c;
        case 0x2f3f70u: goto label_2f3f70;
        case 0x2f3f74u: goto label_2f3f74;
        case 0x2f3f78u: goto label_2f3f78;
        case 0x2f3f7cu: goto label_2f3f7c;
        case 0x2f3f80u: goto label_2f3f80;
        case 0x2f3f84u: goto label_2f3f84;
        case 0x2f3f88u: goto label_2f3f88;
        case 0x2f3f8cu: goto label_2f3f8c;
        case 0x2f3f90u: goto label_2f3f90;
        case 0x2f3f94u: goto label_2f3f94;
        case 0x2f3f98u: goto label_2f3f98;
        case 0x2f3f9cu: goto label_2f3f9c;
        default: break;
    }

    ctx->pc = 0x2f3e10u;

label_2f3e10:
    // 0x2f3e10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2f3e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2f3e14:
    // 0x2f3e14: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f3e14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f3e18:
    // 0x2f3e18: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2f3e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2f3e1c:
    // 0x2f3e1c: 0x24426d38  addiu       $v0, $v0, 0x6D38
    ctx->pc = 0x2f3e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27960));
label_2f3e20:
    // 0x2f3e20: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2f3e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2f3e24:
    // 0x2f3e24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f3e24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f3e28:
    // 0x2f3e28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f3e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f3e2c:
    // 0x2f3e2c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2f3e2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2f3e30:
    // 0x2f3e30: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2f3e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2f3e34:
    // 0x2f3e34: 0x8e110068  lw          $s1, 0x68($s0)
    ctx->pc = 0x2f3e34u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_2f3e38:
    // 0x2f3e38: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x2f3e38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_2f3e3c:
    // 0x2f3e3c: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x2f3e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_2f3e40:
    // 0x2f3e40: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x2f3e40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
label_2f3e44:
    // 0x2f3e44: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
label_2f3e48:
    if (ctx->pc == 0x2F3E48u) {
        ctx->pc = 0x2F3E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3E44u;
        // 0x2f3e48: 0xae000060  sw          $zero, 0x60($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3E4Cu;
        goto label_2f3e4c;
    }
    ctx->pc = 0x2F3E44u;
    {
        const bool branch_taken_0x2f3e44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3E44u;
        // 0x2f3e48: 0xae000060  sw          $zero, 0x60($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3e44) {
            ctx->pc = 0x2F3E70u;
            goto label_2f3e70;
        }
    }
    ctx->pc = 0x2F3E4Cu;
label_2f3e4c:
    // 0x2f3e4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f3e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f3e50:
    // 0x2f3e50: 0xc0c9d42  jal         func_327508
label_2f3e54:
    if (ctx->pc == 0x2F3E54u) {
        ctx->pc = 0x2F3E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3E50u;
        // 0x2f3e54: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3E58u;
        goto label_2f3e58;
    }
    ctx->pc = 0x2F3E50u;
    SET_GPR_U32(ctx, 31, 0x2F3E58u);
    ctx->pc = 0x2F3E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3E50u;
    // 0x2f3e54: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x2F3E50u, 0x2F3E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3E58u;
label_2f3e58:
    // 0x2f3e58: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f3e58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f3e5c:
    // 0x2f3e5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f3e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f3e60:
    // 0x2f3e60: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x2f3e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_2f3e64:
    // 0x2f3e64: 0x60f809  jalr        $v1
label_2f3e68:
    if (ctx->pc == 0x2F3E68u) {
        ctx->pc = 0x2F3E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3E64u;
        // 0x2f3e68: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3E6Cu;
        goto label_2f3e6c;
    }
    ctx->pc = 0x2F3E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F3E6Cu);
        ctx->pc = 0x2F3E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3E64u;
        // 0x2f3e68: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3E64u, 0x2F3E6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3E6Cu;
label_2f3e6c:
    // 0x2f3e6c: 0xae000068  sw          $zero, 0x68($s0)
    ctx->pc = 0x2f3e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
label_2f3e70:
    // 0x2f3e70: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2f3e70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2f3e74:
    // 0x2f3e74: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_2f3e78:
    if (ctx->pc == 0x2F3E78u) {
        ctx->pc = 0x2F3E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3E74u;
        // 0x2f3e78: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3E7Cu;
        goto label_2f3e7c;
    }
    ctx->pc = 0x2F3E74u;
    {
        const bool branch_taken_0x2f3e74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3E74u;
        // 0x2f3e78: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3e74) {
            ctx->pc = 0x2F3E98u;
            goto label_2f3e98;
        }
    }
    ctx->pc = 0x2F3E7Cu;
label_2f3e7c:
    // 0x2f3e7c: 0x24421c18  addiu       $v0, $v0, 0x1C18
    ctx->pc = 0x2f3e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7192));
label_2f3e80:
    // 0x2f3e80: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
label_2f3e84:
    if (ctx->pc == 0x2F3E84u) {
        ctx->pc = 0x2F3E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3E80u;
        // 0x2f3e84: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3E88u;
        goto label_2f3e88;
    }
    ctx->pc = 0x2F3E80u;
    {
        const bool branch_taken_0x2f3e80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F3E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3E80u;
        // 0x2f3e84: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3e80) {
            ctx->pc = 0x2F3E98u;
            goto label_2f3e98;
        }
    }
    ctx->pc = 0x2F3E88u;
label_2f3e88:
    // 0x2f3e88: 0x8c4330a4  lw          $v1, 0x30A4($v0)
    ctx->pc = 0x2f3e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12452)));
label_2f3e8c:
    // 0x2f3e8c: 0x60f809  jalr        $v1
label_2f3e90:
    if (ctx->pc == 0x2F3E90u) {
        ctx->pc = 0x2F3E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3E8Cu;
        // 0x2f3e90: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3E94u;
        goto label_2f3e94;
    }
    ctx->pc = 0x2F3E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F3E94u);
        ctx->pc = 0x2F3E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3E8Cu;
        // 0x2f3e90: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3E8Cu, 0x2F3E94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3E94u;
label_2f3e94:
    // 0x2f3e94: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x2f3e94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_2f3e98:
    // 0x2f3e98: 0x8e020074  lw          $v0, 0x74($s0)
    ctx->pc = 0x2f3e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_2f3e9c:
    // 0x2f3e9c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2f3e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2f3ea0:
    // 0x2f3ea0: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
label_2f3ea4:
    if (ctx->pc == 0x2F3EA4u) {
        ctx->pc = 0x2F3EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3EA0u;
        // 0x2f3ea4: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3EA8u;
        goto label_2f3ea8;
    }
    ctx->pc = 0x2F3EA0u;
    {
        const bool branch_taken_0x2f3ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f3ea0) {
            ctx->pc = 0x2F3EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3EA0u;
            // 0x2f3ea4: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F3EFCu;
            goto label_2f3efc;
        }
    }
    ctx->pc = 0x2F3EA8u;
label_2f3ea8:
    // 0x2f3ea8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2f3ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f3eac:
    // 0x2f3eac: 0x8c440034  lw          $a0, 0x34($v0)
    ctx->pc = 0x2f3eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_2f3eb0:
    // 0x2f3eb0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2f3eb4:
    if (ctx->pc == 0x2F3EB4u) {
        ctx->pc = 0x2F3EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3EB0u;
        // 0x2f3eb4: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3EB8u;
        goto label_2f3eb8;
    }
    ctx->pc = 0x2F3EB0u;
    {
        const bool branch_taken_0x2f3eb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3EB0u;
        // 0x2f3eb4: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3eb0) {
            ctx->pc = 0x2F3EC8u;
            goto label_2f3ec8;
        }
    }
    ctx->pc = 0x2F3EB8u;
label_2f3eb8:
    // 0x2f3eb8: 0x8c62305c  lw          $v0, 0x305C($v1)
    ctx->pc = 0x2f3eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12380)));
label_2f3ebc:
    // 0x2f3ebc: 0x40f809  jalr        $v0
label_2f3ec0:
    if (ctx->pc == 0x2F3EC0u) {
        ctx->pc = 0x2F3EC4u;
        goto label_2f3ec4;
    }
    ctx->pc = 0x2F3EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F3EC4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3EBCu, 0x2F3EC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3EC4u;
label_2f3ec4:
    // 0x2f3ec4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2f3ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f3ec8:
    // 0x2f3ec8: 0x8c440038  lw          $a0, 0x38($v0)
    ctx->pc = 0x2f3ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_2f3ecc:
    // 0x2f3ecc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_2f3ed0:
    if (ctx->pc == 0x2F3ED0u) {
        ctx->pc = 0x2F3ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3ECCu;
        // 0x2f3ed0: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3ED4u;
        goto label_2f3ed4;
    }
    ctx->pc = 0x2F3ECCu;
    {
        const bool branch_taken_0x2f3ecc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3ECCu;
        // 0x2f3ed0: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3ecc) {
            ctx->pc = 0x2F3EE0u;
            goto label_2f3ee0;
        }
    }
    ctx->pc = 0x2F3ED4u;
label_2f3ed4:
    // 0x2f3ed4: 0x8c62305c  lw          $v0, 0x305C($v1)
    ctx->pc = 0x2f3ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12380)));
label_2f3ed8:
    // 0x2f3ed8: 0x40f809  jalr        $v0
label_2f3edc:
    if (ctx->pc == 0x2F3EDCu) {
        ctx->pc = 0x2F3EE0u;
        goto label_2f3ee0;
    }
    ctx->pc = 0x2F3ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F3EE0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3ED8u, 0x2F3EE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3EE0u;
label_2f3ee0:
    // 0x2f3ee0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2f3ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f3ee4:
    // 0x2f3ee4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_2f3ee8:
    if (ctx->pc == 0x2F3EE8u) {
        ctx->pc = 0x2F3EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3EE4u;
        // 0x2f3ee8: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3EECu;
        goto label_2f3eec;
    }
    ctx->pc = 0x2F3EE4u;
    {
        const bool branch_taken_0x2f3ee4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3EE4u;
        // 0x2f3ee8: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3ee4) {
            ctx->pc = 0x2F3EF8u;
            goto label_2f3ef8;
        }
    }
    ctx->pc = 0x2F3EECu;
label_2f3eec:
    // 0x2f3eec: 0x8c62305c  lw          $v0, 0x305C($v1)
    ctx->pc = 0x2f3eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12380)));
label_2f3ef0:
    // 0x2f3ef0: 0x40f809  jalr        $v0
label_2f3ef4:
    if (ctx->pc == 0x2F3EF4u) {
        ctx->pc = 0x2F3EF8u;
        goto label_2f3ef8;
    }
    ctx->pc = 0x2F3EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F3EF8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3EF0u, 0x2F3EF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3EF8u;
label_2f3ef8:
    // 0x2f3ef8: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x2f3ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2f3efc:
    // 0x2f3efc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f3efcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f3f00:
    // 0x2f3f00: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f3f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f3f04:
    // 0x2f3f04: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f3f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f3f08:
    // 0x2f3f08: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f3f0c:
    if (ctx->pc == 0x2F3F0Cu) {
        ctx->pc = 0x2F3F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3F08u;
        // 0x2f3f0c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3F10u;
        goto label_2f3f10;
    }
    ctx->pc = 0x2F3F08u;
    {
        const bool branch_taken_0x2f3f08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F3F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3F08u;
        // 0x2f3f0c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3f08) {
            ctx->pc = 0x2F3F24u;
            goto label_2f3f24;
        }
    }
    ctx->pc = 0x2F3F10u;
label_2f3f10:
    // 0x2f3f10: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f3f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f3f14:
    // 0x2f3f14: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f3f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f3f18:
    // 0x2f3f18: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f3f18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f3f1c:
    // 0x2f3f1c: 0xa0f809  jalr        $a1
label_2f3f20:
    if (ctx->pc == 0x2F3F20u) {
        ctx->pc = 0x2F3F24u;
        goto label_2f3f24;
    }
    ctx->pc = 0x2F3F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F3F24u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3F1Cu, 0x2F3F24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3F24u;
label_2f3f24:
    // 0x2f3f24: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x2f3f24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2f3f28:
    // 0x2f3f28: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f3f28u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f3f2c:
    // 0x2f3f2c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f3f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f3f30:
    // 0x2f3f30: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f3f30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f3f34:
    // 0x2f3f34: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f3f38:
    if (ctx->pc == 0x2F3F38u) {
        ctx->pc = 0x2F3F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3F34u;
        // 0x2f3f38: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3F3Cu;
        goto label_2f3f3c;
    }
    ctx->pc = 0x2F3F34u;
    {
        const bool branch_taken_0x2f3f34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F3F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3F34u;
        // 0x2f3f38: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3f34) {
            ctx->pc = 0x2F3F50u;
            goto label_2f3f50;
        }
    }
    ctx->pc = 0x2F3F3Cu;
label_2f3f3c:
    // 0x2f3f3c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f3f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f3f40:
    // 0x2f3f40: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f3f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f3f44:
    // 0x2f3f44: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f3f44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f3f48:
    // 0x2f3f48: 0xa0f809  jalr        $a1
label_2f3f4c:
    if (ctx->pc == 0x2F3F4Cu) {
        ctx->pc = 0x2F3F50u;
        goto label_2f3f50;
    }
    ctx->pc = 0x2F3F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F3F50u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3F48u, 0x2F3F50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3F50u;
label_2f3f50:
    // 0x2f3f50: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f3f50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f3f54:
    // 0x2f3f54: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x2f3f54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2f3f58:
    // 0x2f3f58: 0x24426d88  addiu       $v0, $v0, 0x6D88
    ctx->pc = 0x2f3f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28040));
label_2f3f5c:
    // 0x2f3f5c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2f3f60:
    if (ctx->pc == 0x2F3F60u) {
        ctx->pc = 0x2F3F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3F5Cu;
        // 0x2f3f60: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3F64u;
        goto label_2f3f64;
    }
    ctx->pc = 0x2F3F5Cu;
    {
        const bool branch_taken_0x2f3f5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3F5Cu;
        // 0x2f3f60: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3f5c) {
            ctx->pc = 0x2F3F6Cu;
            goto label_2f3f6c;
        }
    }
    ctx->pc = 0x2F3F64u;
label_2f3f64:
    // 0x2f3f64: 0xc0c4480  jal         func_311200
label_2f3f68:
    if (ctx->pc == 0x2F3F68u) {
        ctx->pc = 0x2F3F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3F64u;
        // 0x2f3f68: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3F6Cu;
        goto label_2f3f6c;
    }
    ctx->pc = 0x2F3F64u;
    SET_GPR_U32(ctx, 31, 0x2F3F6Cu);
    ctx->pc = 0x2F3F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3F64u;
    // 0x2f3f68: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x2F3F64u, 0x2F3F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3F6Cu;
label_2f3f6c:
    // 0x2f3f6c: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x2f3f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_2f3f70:
    // 0x2f3f70: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2f3f74:
    if (ctx->pc == 0x2F3F74u) {
        ctx->pc = 0x2F3F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3F70u;
        // 0x2f3f74: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3F78u;
        goto label_2f3f78;
    }
    ctx->pc = 0x2F3F70u;
    {
        const bool branch_taken_0x2f3f70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3F70u;
        // 0x2f3f74: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3f70) {
            ctx->pc = 0x2F3F88u;
            goto label_2f3f88;
        }
    }
    ctx->pc = 0x2F3F78u;
label_2f3f78:
    // 0x2f3f78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f3f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f3f7c:
    // 0x2f3f7c: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x2f3f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_2f3f80:
    // 0x2f3f80: 0x60f809  jalr        $v1
label_2f3f84:
    if (ctx->pc == 0x2F3F84u) {
        ctx->pc = 0x2F3F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3F80u;
        // 0x2f3f84: 0x24050078  addiu       $a1, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3F88u;
        goto label_2f3f88;
    }
    ctx->pc = 0x2F3F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F3F88u);
        ctx->pc = 0x2F3F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3F80u;
        // 0x2f3f84: 0x24050078  addiu       $a1, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3F80u, 0x2F3F88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3F88u;
label_2f3f88:
    // 0x2f3f88: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2f3f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f3f8c:
    // 0x2f3f8c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2f3f8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f3f90:
    // 0x2f3f90: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2f3f90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f3f94:
    // 0x2f3f94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f3f94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f3f98:
    // 0x2f3f98: 0x3e00008  jr          $ra
label_2f3f9c:
    if (ctx->pc == 0x2F3F9Cu) {
        ctx->pc = 0x2F3F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3F98u;
        // 0x2f3f9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3FA0u;
        goto label_fallthrough_0x2f3f98;
    }
    ctx->pc = 0x2F3F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3F98u;
        // 0x2f3f9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f3f98:
    ctx->pc = 0x2F3FA0u;
}
