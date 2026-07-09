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

// Function: FUN_007a4ec8
// Address: 0x7a4ec8 - 0x7a5018
void FUN_007a4ec8_0x7a4ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a4ec8_0x7a4ec8");
#endif

    switch (ctx->pc) {
        case 0x7a4ec8u: goto label_7a4ec8;
        case 0x7a4eccu: goto label_7a4ecc;
        case 0x7a4ed0u: goto label_7a4ed0;
        case 0x7a4ed4u: goto label_7a4ed4;
        case 0x7a4ed8u: goto label_7a4ed8;
        case 0x7a4edcu: goto label_7a4edc;
        case 0x7a4ee0u: goto label_7a4ee0;
        case 0x7a4ee4u: goto label_7a4ee4;
        case 0x7a4ee8u: goto label_7a4ee8;
        case 0x7a4eecu: goto label_7a4eec;
        case 0x7a4ef0u: goto label_7a4ef0;
        case 0x7a4ef4u: goto label_7a4ef4;
        case 0x7a4ef8u: goto label_7a4ef8;
        case 0x7a4efcu: goto label_7a4efc;
        case 0x7a4f00u: goto label_7a4f00;
        case 0x7a4f04u: goto label_7a4f04;
        case 0x7a4f08u: goto label_7a4f08;
        case 0x7a4f0cu: goto label_7a4f0c;
        case 0x7a4f10u: goto label_7a4f10;
        case 0x7a4f14u: goto label_7a4f14;
        case 0x7a4f18u: goto label_7a4f18;
        case 0x7a4f1cu: goto label_7a4f1c;
        case 0x7a4f20u: goto label_7a4f20;
        case 0x7a4f24u: goto label_7a4f24;
        case 0x7a4f28u: goto label_7a4f28;
        case 0x7a4f2cu: goto label_7a4f2c;
        case 0x7a4f30u: goto label_7a4f30;
        case 0x7a4f34u: goto label_7a4f34;
        case 0x7a4f38u: goto label_7a4f38;
        case 0x7a4f3cu: goto label_7a4f3c;
        case 0x7a4f40u: goto label_7a4f40;
        case 0x7a4f44u: goto label_7a4f44;
        case 0x7a4f48u: goto label_7a4f48;
        case 0x7a4f4cu: goto label_7a4f4c;
        case 0x7a4f50u: goto label_7a4f50;
        case 0x7a4f54u: goto label_7a4f54;
        case 0x7a4f58u: goto label_7a4f58;
        case 0x7a4f5cu: goto label_7a4f5c;
        case 0x7a4f60u: goto label_7a4f60;
        case 0x7a4f64u: goto label_7a4f64;
        case 0x7a4f68u: goto label_7a4f68;
        case 0x7a4f6cu: goto label_7a4f6c;
        case 0x7a4f70u: goto label_7a4f70;
        case 0x7a4f74u: goto label_7a4f74;
        case 0x7a4f78u: goto label_7a4f78;
        case 0x7a4f7cu: goto label_7a4f7c;
        case 0x7a4f80u: goto label_7a4f80;
        case 0x7a4f84u: goto label_7a4f84;
        case 0x7a4f88u: goto label_7a4f88;
        case 0x7a4f8cu: goto label_7a4f8c;
        case 0x7a4f90u: goto label_7a4f90;
        case 0x7a4f94u: goto label_7a4f94;
        case 0x7a4f98u: goto label_7a4f98;
        case 0x7a4f9cu: goto label_7a4f9c;
        case 0x7a4fa0u: goto label_7a4fa0;
        case 0x7a4fa4u: goto label_7a4fa4;
        case 0x7a4fa8u: goto label_7a4fa8;
        case 0x7a4facu: goto label_7a4fac;
        case 0x7a4fb0u: goto label_7a4fb0;
        case 0x7a4fb4u: goto label_7a4fb4;
        case 0x7a4fb8u: goto label_7a4fb8;
        case 0x7a4fbcu: goto label_7a4fbc;
        case 0x7a4fc0u: goto label_7a4fc0;
        case 0x7a4fc4u: goto label_7a4fc4;
        case 0x7a4fc8u: goto label_7a4fc8;
        case 0x7a4fccu: goto label_7a4fcc;
        case 0x7a4fd0u: goto label_7a4fd0;
        case 0x7a4fd4u: goto label_7a4fd4;
        case 0x7a4fd8u: goto label_7a4fd8;
        case 0x7a4fdcu: goto label_7a4fdc;
        case 0x7a4fe0u: goto label_7a4fe0;
        case 0x7a4fe4u: goto label_7a4fe4;
        case 0x7a4fe8u: goto label_7a4fe8;
        case 0x7a4fecu: goto label_7a4fec;
        case 0x7a4ff0u: goto label_7a4ff0;
        case 0x7a4ff4u: goto label_7a4ff4;
        case 0x7a4ff8u: goto label_7a4ff8;
        case 0x7a4ffcu: goto label_7a4ffc;
        case 0x7a5000u: goto label_7a5000;
        case 0x7a5004u: goto label_7a5004;
        case 0x7a5008u: goto label_7a5008;
        case 0x7a500cu: goto label_7a500c;
        case 0x7a5010u: goto label_7a5010;
        case 0x7a5014u: goto label_7a5014;
        default: break;
    }

    ctx->pc = 0x7a4ec8u;

label_7a4ec8:
    // 0x7a4ec8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x7a4ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_7a4ecc:
    // 0x7a4ecc: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a4eccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7a4ed0:
    // 0x7a4ed0: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x7a4ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_7a4ed4:
    // 0x7a4ed4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x7a4ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_7a4ed8:
    // 0x7a4ed8: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x7a4ed8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7a4edc:
    // 0x7a4edc: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x7a4edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_7a4ee0:
    // 0x7a4ee0: 0x24420a90  addiu       $v0, $v0, 0xA90
    ctx->pc = 0x7a4ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2704));
label_7a4ee4:
    // 0x7a4ee4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x7a4ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_7a4ee8:
    // 0x7a4ee8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7a4ee8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7a4eec:
    // 0x7a4eec: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x7a4eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_7a4ef0:
    // 0x7a4ef0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7a4ef0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7a4ef4:
    // 0x7a4ef4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x7a4ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_7a4ef8:
    // 0x7a4ef8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7a4ef8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7a4efc:
    // 0x7a4efc: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x7a4efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_7a4f00:
    // 0x7a4f00: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x7a4f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_7a4f04:
    // 0x7a4f04: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x7a4f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_7a4f08:
    // 0x7a4f08: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7a4f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_7a4f0c:
    // 0x7a4f0c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x7a4f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_7a4f10:
    // 0x7a4f10: 0x10600035  beqz        $v1, . + 4 + (0x35 << 2)
label_7a4f14:
    if (ctx->pc == 0x7A4F14u) {
        ctx->pc = 0x7A4F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4F10u;
        // 0x7a4f14: 0xe0b82d  daddu       $s7, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A4F18u;
        goto label_7a4f18;
    }
    ctx->pc = 0x7A4F10u;
    {
        const bool branch_taken_0x7a4f10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4F10u;
        // 0x7a4f14: 0xe0b82d  daddu       $s7, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4f10) {
            ctx->pc = 0x7A4FE8u;
            goto label_7a4fe8;
        }
    }
    ctx->pc = 0x7A4F18u;
label_7a4f18:
    // 0x7a4f18: 0xc1e8506  jal         func_7A1418
label_7a4f1c:
    if (ctx->pc == 0x7A4F1Cu) {
        ctx->pc = 0x7A4F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4F18u;
        // 0x7a4f1c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A4F20u;
        goto label_7a4f20;
    }
    ctx->pc = 0x7A4F18u;
    SET_GPR_U32(ctx, 31, 0x7A4F20u);
    ctx->pc = 0x7A4F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A4F18u;
    // 0x7a4f1c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1418u, 0x7A4F18u, 0x7A4F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A4F20u;
label_7a4f20:
    // 0x7a4f20: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7a4f20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a4f24:
    // 0x7a4f24: 0x92030006  lbu         $v1, 0x6($s0)
    ctx->pc = 0x7a4f24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
label_7a4f28:
    // 0x7a4f28: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x7a4f28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_7a4f2c:
    // 0x7a4f2c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7a4f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_7a4f30:
    // 0x7a4f30: 0x92130007  lbu         $s3, 0x7($s0)
    ctx->pc = 0x7a4f30u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
label_7a4f34:
    // 0x7a4f34: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x7a4f34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_7a4f38:
    // 0x7a4f38: 0x9444000c  lhu         $a0, 0xC($v0)
    ctx->pc = 0x7a4f38u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
label_7a4f3c:
    // 0x7a4f3c: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x7a4f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
label_7a4f40:
    // 0x7a4f40: 0x306303fc  andi        $v1, $v1, 0x3FC
    ctx->pc = 0x7a4f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1020);
label_7a4f44:
    // 0x7a4f44: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x7a4f44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_7a4f48:
    // 0x7a4f48: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x7a4f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
label_7a4f4c:
    // 0x7a4f4c: 0x204b021  addu        $s6, $s0, $a0
    ctx->pc = 0x7a4f4cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_7a4f50:
    // 0x7a4f50: 0x12600025  beqz        $s3, . + 4 + (0x25 << 2)
label_7a4f54:
    if (ctx->pc == 0x7A4F54u) {
        ctx->pc = 0x7A4F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4F50u;
        // 0x7a4f54: 0x203a821  addu        $s5, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A4F58u;
        goto label_7a4f58;
    }
    ctx->pc = 0x7A4F50u;
    {
        const bool branch_taken_0x7a4f50 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4F50u;
        // 0x7a4f54: 0x203a821  addu        $s5, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4f50) {
            ctx->pc = 0x7A4FE8u;
            goto label_7a4fe8;
        }
    }
    ctx->pc = 0x7A4F58u;
label_7a4f58:
    // 0x7a4f58: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x7a4f58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_7a4f5c:
    // 0x7a4f5c: 0x0  nop
    ctx->pc = 0x7a4f5cu;
    // NOP
label_7a4f60:
    // 0x7a4f60: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7a4f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_7a4f64:
    // 0x7a4f64: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x7a4f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_7a4f68:
    // 0x7a4f68: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x7a4f68u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_7a4f6c:
    // 0x7a4f6c: 0x90520000  lbu         $s2, 0x0($v0)
    ctx->pc = 0x7a4f6cu;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7a4f70:
    // 0x7a4f70: 0x90500001  lbu         $s0, 0x1($v0)
    ctx->pc = 0x7a4f70u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_7a4f74:
    // 0x7a4f74: 0x2c830006  sltiu       $v1, $a0, 0x6
    ctx->pc = 0x7a4f74u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_7a4f78:
    // 0x7a4f78: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x7a4f78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_7a4f7c:
    // 0x7a4f7c: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x7a4f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
label_7a4f80:
    // 0x7a4f80: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
label_7a4f84:
    if (ctx->pc == 0x7A4F84u) {
        ctx->pc = 0x7A4F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4F80u;
        // 0x7a4f84: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A4F88u;
        goto label_7a4f88;
    }
    ctx->pc = 0x7A4F80u;
    {
        const bool branch_taken_0x7a4f80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4F80u;
        // 0x7a4f84: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4f80) {
            ctx->pc = 0x7A4FD8u;
            goto label_7a4fd8;
        }
    }
    ctx->pc = 0x7A4F88u;
label_7a4f88:
    // 0x7a4f88: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7a4f88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_7a4f8c:
    // 0x7a4f8c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x7a4f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_7a4f90:
    // 0x7a4f90: 0x2442fc80  addiu       $v0, $v0, -0x380
    ctx->pc = 0x7a4f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966400));
label_7a4f94:
    // 0x7a4f94: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7a4f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7a4f98:
    // 0x7a4f98: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7a4f98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7a4f9c:
    // 0x7a4f9c: 0x800008  jr          $a0
label_7a4fa0:
    if (ctx->pc == 0x7A4FA0u) {
        ctx->pc = 0x7A4FA4u;
        goto label_7a4fa4;
    }
    ctx->pc = 0x7A4F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7A4FA4u: goto label_7a4fa4;
            case 0x7A4FD8u: goto label_7a4fd8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A4F9Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7A4FA4u;
label_7a4fa4:
    // 0x7a4fa4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7a4fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7a4fa8:
    // 0x7a4fa8: 0xc1e9374  jal         func_7A4DD0
label_7a4fac:
    if (ctx->pc == 0x7A4FACu) {
        ctx->pc = 0x7A4FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4FA8u;
        // 0x7a4fac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A4FB0u;
        goto label_7a4fb0;
    }
    ctx->pc = 0x7A4FA8u;
    SET_GPR_U32(ctx, 31, 0x7A4FB0u);
    ctx->pc = 0x7A4FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A4FA8u;
    // 0x7a4fac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A4DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A4DD0u, 0x7A4FA8u, 0x7A4FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A4FB0u;
label_7a4fb0:
    // 0x7a4fb0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_7a4fb4:
    if (ctx->pc == 0x7A4FB4u) {
        ctx->pc = 0x7A4FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4FB0u;
        // 0x7a4fb4: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A4FB8u;
        goto label_7a4fb8;
    }
    ctx->pc = 0x7A4FB0u;
    {
        const bool branch_taken_0x7a4fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4FB0u;
        // 0x7a4fb4: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4fb0) {
            ctx->pc = 0x7A4FD8u;
            goto label_7a4fd8;
        }
    }
    ctx->pc = 0x7A4FB8u;
label_7a4fb8:
    // 0x7a4fb8: 0x27c30a90  addiu       $v1, $fp, 0xA90
    ctx->pc = 0x7a4fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 2704));
label_7a4fbc:
    // 0x7a4fbc: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x7a4fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
label_7a4fc0:
    // 0x7a4fc0: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x7a4fc0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_7a4fc4:
    // 0x7a4fc4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x7a4fc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7a4fc8:
    // 0x7a4fc8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7a4fc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7a4fcc:
    // 0x7a4fcc: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x7a4fccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7a4fd0:
    // 0x7a4fd0: 0x100f809  jalr        $t0
label_7a4fd4:
    if (ctx->pc == 0x7A4FD4u) {
        ctx->pc = 0x7A4FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4FD0u;
        // 0x7a4fd4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A4FD8u;
        goto label_7a4fd8;
    }
    ctx->pc = 0x7A4FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 8);
        SET_GPR_U32(ctx, 31, 0x7A4FD8u);
        ctx->pc = 0x7A4FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4FD0u;
        // 0x7a4fd4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A4FD0u, 0x7A4FD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7A4FD8u;
label_7a4fd8:
    // 0x7a4fd8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7a4fd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7a4fdc:
    // 0x7a4fdc: 0x233102a  slt         $v0, $s1, $s3
    ctx->pc = 0x7a4fdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_7a4fe0:
    // 0x7a4fe0: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
label_7a4fe4:
    if (ctx->pc == 0x7A4FE4u) {
        ctx->pc = 0x7A4FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4FE0u;
        // 0x7a4fe4: 0x111040  sll         $v0, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A4FE8u;
        goto label_7a4fe8;
    }
    ctx->pc = 0x7A4FE0u;
    {
        const bool branch_taken_0x7a4fe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A4FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4FE0u;
        // 0x7a4fe4: 0x111040  sll         $v0, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4fe0) {
            ctx->pc = 0x7A4F60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a4f60;
        }
    }
    ctx->pc = 0x7A4FE8u;
label_7a4fe8:
    // 0x7a4fe8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x7a4fe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_7a4fec:
    // 0x7a4fec: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x7a4fecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7a4ff0:
    // 0x7a4ff0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x7a4ff0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7a4ff4:
    // 0x7a4ff4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x7a4ff4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7a4ff8:
    // 0x7a4ff8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x7a4ff8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7a4ffc:
    // 0x7a4ffc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x7a4ffcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7a5000:
    // 0x7a5000: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x7a5000u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7a5004:
    // 0x7a5004: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x7a5004u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7a5008:
    // 0x7a5008: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x7a5008u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7a500c:
    // 0x7a500c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7a500cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_7a5010:
    // 0x7a5010: 0x3e00008  jr          $ra
label_7a5014:
    if (ctx->pc == 0x7A5014u) {
        ctx->pc = 0x7A5014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5010u;
        // 0x7a5014: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A5018u;
        goto label_fallthrough_0x7a5010;
    }
    ctx->pc = 0x7A5010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A5014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5010u;
        // 0x7a5014: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A5010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7a5010:
    ctx->pc = 0x7A5018u;
}
