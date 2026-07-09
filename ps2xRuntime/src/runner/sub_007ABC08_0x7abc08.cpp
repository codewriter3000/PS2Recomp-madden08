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

// Function: sub_007ABC08
// Address: 0x7abc08 - 0x7abd70
void sub_007ABC08_0x7abc08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007ABC08_0x7abc08");
#endif

    switch (ctx->pc) {
        case 0x7abc4cu: goto label_7abc4c;
        case 0x7abc68u: goto label_7abc68;
        default: break;
    }

    ctx->pc = 0x7abc08u;

    // 0x7abc08: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7abc08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7abc0c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7abc0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7abc10: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7abc10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7abc14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7abc14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abc18: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7abc18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7abc1c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7abc1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abc20: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7abc20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7abc24: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7abc24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abc28: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7abc28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7abc2c: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x7abc2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abc30: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7abc30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7abc34: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x7abc34u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abc38: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7abc38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7abc3c: 0x3136ffff  andi        $s6, $t1, 0xFFFF
    ctx->pc = 0x7abc3cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x7abc40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7abc40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7abc44: 0xc1eaef6  jal         func_7ABBD8
    ctx->pc = 0x7ABC44u;
    SET_GPR_U32(ctx, 31, 0x7ABC4Cu);
    ctx->pc = 0x7ABC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ABC44u;
    // 0x7abc48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ABBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ABBD8u, 0x7ABC44u, 0x7ABC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ABC4Cu;
label_7abc4c:
    // 0x7abc4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7abc4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abc50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7abc50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7abc54: 0x9202000f  lbu         $v0, 0xF($s0)
    ctx->pc = 0x7abc54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
    // 0x7abc58: 0x14430018  bne         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x7ABC58u;
    {
        const bool branch_taken_0x7abc58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7ABC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABC58u;
        // 0x7abc5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7abc58) {
            ctx->pc = 0x7ABCBCu;
            goto label_7abcbc;
        }
    }
    ctx->pc = 0x7ABC60u;
    // 0x7abc60: 0xc1e9fa2  jal         func_7A7E88
    ctx->pc = 0x7ABC60u;
    SET_GPR_U32(ctx, 31, 0x7ABC68u);
    ctx->pc = 0x7ABC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ABC60u;
    // 0x7abc64: 0x9204000e  lbu         $a0, 0xE($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x7ABC60u, 0x7ABC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ABC68u;
label_7abc68:
    // 0x7abc68: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7abc68u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abc6c: 0x9604000c  lhu         $a0, 0xC($s0)
    ctx->pc = 0x7abc6cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7abc70: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x7abc70u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x7abc74: 0x96060010  lhu         $a2, 0x10($s0)
    ctx->pc = 0x7abc74u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7abc78: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7abc78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x7abc7c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7ABC7Cu;
    {
        const bool branch_taken_0x7abc7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ABC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABC7Cu;
        // 0x7abc80: 0x8e070008  lw          $a3, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7abc7c) {
            ctx->pc = 0x7ABCA8u;
            goto label_7abca8;
        }
    }
    ctx->pc = 0x7ABC84u;
    // 0x7abc84: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x7abc84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7abc88: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x7abc88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x7abc8c: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x7abc8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7abc90: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x7abc90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7abc94: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7abc94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7abc98: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x7abc98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7abc9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7abc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7abca0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7ABCA0u;
    {
        const bool branch_taken_0x7abca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ABCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABCA0u;
        // 0x7abca4: 0xac670000  sw          $a3, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7abca0) {
            ctx->pc = 0x7ABCB8u;
            goto label_7abcb8;
        }
    }
    ctx->pc = 0x7ABCA8u;
label_7abca8:
    // 0x7abca8: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x7abca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7abcac: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x7abcacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7abcb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7abcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7abcb4: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x7abcb4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
label_7abcb8:
    // 0x7abcb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7abcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7abcbc:
    // 0x7abcbc: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x7abcbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
    // 0x7abcc0: 0xa215000e  sb          $s5, 0xE($s0)
    ctx->pc = 0x7abcc0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 21));
    // 0x7abcc4: 0x3c04cccc  lui         $a0, 0xCCCC
    ctx->pc = 0x7abcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)52428 << 16));
    // 0x7abcc8: 0xa202000f  sb          $v0, 0xF($s0)
    ctx->pc = 0x7abcc8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 2));
    // 0x7abccc: 0x3484cccd  ori         $a0, $a0, 0xCCCD
    ctx->pc = 0x7abcccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)52429);
    // 0x7abcd0: 0xa613000c  sh          $s3, 0xC($s0)
    ctx->pc = 0x7abcd0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 19));
    // 0x7abcd4: 0x3c07f000  lui         $a3, 0xF000
    ctx->pc = 0x7abcd4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)61440 << 16));
    // 0x7abcd8: 0xae160010  sw          $s6, 0x10($s0)
    ctx->pc = 0x7abcd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 22));
    // 0x7abcdc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7abcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7abce0: 0x96260002  lhu         $a2, 0x2($s1)
    ctx->pc = 0x7abce0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x7abce4: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x7abce4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7abce8: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x7abce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7abcec: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x7abcecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7abcf0: 0x96430006  lhu         $v1, 0x6($s2)
    ctx->pc = 0x7abcf0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x7abcf4: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x7abcf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x7abcf8: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x7abcf8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x7abcfc: 0x473825  or          $a3, $v0, $a3
    ctx->pc = 0x7abcfcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x7abd00: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x7abd00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7abd04: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x7ABD04u;
    {
        const bool branch_taken_0x7abd04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ABD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABD04u;
        // 0x7abd08: 0xa23021  addu        $a2, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7abd04) {
            ctx->pc = 0x7ABD30u;
            goto label_7abd30;
        }
    }
    ctx->pc = 0x7ABD0Cu;
    // 0x7abd0c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x7abd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7abd10: 0x8e45001c  lw          $a1, 0x1C($s2)
    ctx->pc = 0x7abd10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x7abd14: 0x2c21018  mult        $v0, $s6, $v0
    ctx->pc = 0x7abd14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7abd18: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x7abd18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x7abd1c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7abd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7abd20: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x7abd20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7abd24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7abd24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7abd28: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7ABD28u;
    {
        const bool branch_taken_0x7abd28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ABD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABD28u;
        // 0x7abd2c: 0xac670000  sw          $a3, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7abd28) {
            ctx->pc = 0x7ABD40u;
            goto label_7abd40;
        }
    }
    ctx->pc = 0x7ABD30u;
label_7abd30:
    // 0x7abd30: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x7abd30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x7abd34: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x7abd34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x7abd38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7abd38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7abd3c: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x7abd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
label_7abd40:
    // 0x7abd40: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7abd40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7abd44: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x7abd44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abd48: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7abd48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7abd4c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7abd4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7abd50: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7abd50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7abd54: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7abd54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7abd58: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7abd58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7abd5c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7abd5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7abd60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7abd60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7abd64: 0x3e00008  jr          $ra
    ctx->pc = 0x7ABD64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ABD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABD64u;
        // 0x7abd68: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ABD64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ABD6Cu;
    // 0x7abd6c: 0x0  nop
    ctx->pc = 0x7abd6cu;
    // NOP
}
