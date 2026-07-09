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

// Function: sub_0075CE48
// Address: 0x75ce48 - 0x75d128
void sub_0075CE48_0x75ce48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075CE48_0x75ce48");
#endif

    switch (ctx->pc) {
        case 0x75cf48u: goto label_75cf48;
        case 0x75cf90u: goto label_75cf90;
        case 0x75cfa8u: goto label_75cfa8;
        case 0x75d020u: goto label_75d020;
        case 0x75d0c8u: goto label_75d0c8;
        default: break;
    }

    ctx->pc = 0x75ce48u;

    // 0x75ce48: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x75ce48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x75ce4c: 0x240c0005  addiu       $t4, $zero, 0x5
    ctx->pc = 0x75ce4cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x75ce50: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x75ce50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x75ce54: 0x3c0b6c01  lui         $t3, 0x6C01
    ctx->pc = 0x75ce54u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)27649 << 16));
    // 0x75ce58: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x75ce58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x75ce5c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x75ce5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ce60: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x75ce60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x75ce64: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x75ce64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x75ce68: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x75ce68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x75ce6c: 0x34a50101  ori         $a1, $a1, 0x101
    ctx->pc = 0x75ce6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)257);
    // 0x75ce70: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x75ce70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x75ce74: 0x356b8008  ori         $t3, $t3, 0x8008
    ctx->pc = 0x75ce74u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)32776);
    // 0x75ce78: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x75ce78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x75ce7c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x75ce7cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ce80: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x75ce80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x75ce84: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x75ce84u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ce88: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x75ce88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x75ce8c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x75ce8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ce90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75ce90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75ce94: 0x36868000  ori         $a2, $s4, 0x8000
    ctx->pc = 0x75ce94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)32768);
    // 0x75ce98: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x75ce98u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ce9c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x75ce9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cea0: 0x8ea40024  lw          $a0, 0x24($s5)
    ctx->pc = 0x75cea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
    // 0x75cea4: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x75cea4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x75cea8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x75cea8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ceac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x75ceacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x75ceb0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x75ceb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x75ceb4: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x75ceb4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x75ceb8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x75ceb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x75cebc: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x75cebcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x75cec0: 0xac910004  sw          $s1, 0x4($a0)
    ctx->pc = 0x75cec0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 17));
    // 0x75cec4: 0x3c026400  lui         $v0, 0x6400
    ctx->pc = 0x75cec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25600 << 16));
    // 0x75cec8: 0xaec80004  sw          $t0, 0x4($s6)
    ctx->pc = 0x75cec8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 8));
    // 0x75cecc: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x75ceccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x75ced0: 0xaecc0000  sw          $t4, 0x0($s6)
    ctx->pc = 0x75ced0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 12));
    // 0x75ced4: 0x3c043002  lui         $a0, 0x3002
    ctx->pc = 0x75ced4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12290 << 16));
    // 0x75ced8: 0xaec0000c  sw          $zero, 0xC($s6)
    ctx->pc = 0x75ced8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
    // 0x75cedc: 0x34844000  ori         $a0, $a0, 0x4000
    ctx->pc = 0x75cedcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
    // 0x75cee0: 0xae250000  sw          $a1, 0x0($s1)
    ctx->pc = 0x75cee0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 5));
    // 0x75cee4: 0x24080412  addiu       $t0, $zero, 0x412
    ctx->pc = 0x75cee4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1042));
    // 0x75cee8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x75cee8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x75ceec: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x75ceecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x75cef0: 0xae2b0000  sw          $t3, 0x0($s1)
    ctx->pc = 0x75cef0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 11));
    // 0x75cef4: 0x34a50103  ori         $a1, $a1, 0x103
    ctx->pc = 0x75cef4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)259);
    // 0x75cef8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x75cef8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x75cefc: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x75cefcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x75cf00: 0xae260000  sw          $a2, 0x0($s1)
    ctx->pc = 0x75cf00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 6));
    // 0x75cf04: 0x34428009  ori         $v0, $v0, 0x8009
    ctx->pc = 0x75cf04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32777);
    // 0x75cf08: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x75cf08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x75cf0c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x75cf0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x75cf10: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x75cf10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x75cf14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x75cf14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cf18: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x75cf18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x75cf1c: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x75cf1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cf20: 0xae280000  sw          $t0, 0x0($s1)
    ctx->pc = 0x75cf20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 8));
    // 0x75cf24: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x75cf24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x75cf28: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x75cf28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x75cf2c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x75cf2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x75cf30: 0xae250000  sw          $a1, 0x0($s1)
    ctx->pc = 0x75cf30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 5));
    // 0x75cf34: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x75cf34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x75cf38: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x75cf38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x75cf3c: 0x1280000c  beqz        $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x75CF3Cu;
    {
        const bool branch_taken_0x75cf3c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x75CF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75CF3Cu;
        // 0x75cf40: 0x26320004  addiu       $s2, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75cf3c) {
            ctx->pc = 0x75CF70u;
            goto label_75cf70;
        }
    }
    ctx->pc = 0x75CF44u;
    // 0x75cf44: 0x0  nop
    ctx->pc = 0x75cf44u;
    // NOP
label_75cf48:
    // 0x75cf48: 0xc5200000  lwc1        $f0, 0x0($t1)
    ctx->pc = 0x75cf48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75cf4c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x75cf4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x75cf50: 0xd4102b  sltu        $v0, $a2, $s4
    ctx->pc = 0x75cf50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x75cf54: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x75cf54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x75cf58: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x75cf58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x75cf5c: 0xc5200004  lwc1        $f0, 0x4($t1)
    ctx->pc = 0x75cf5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75cf60: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x75cf60u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x75cf64: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x75cf64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x75cf68: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x75CF68u;
    {
        const bool branch_taken_0x75cf68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x75CF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75CF68u;
        // 0x75cf6c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75cf68) {
            ctx->pc = 0x75CF48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75cf48;
        }
    }
    ctx->pc = 0x75CF70u;
label_75cf70:
    // 0x75cf70: 0x329000ff  andi        $s0, $s4, 0xFF
    ctx->pc = 0x75cf70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x75cf74: 0x3c026f00  lui         $v0, 0x6F00
    ctx->pc = 0x75cf74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28416 << 16));
    // 0x75cf78: 0x3442c00a  ori         $v0, $v0, 0xC00A
    ctx->pc = 0x75cf78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49162);
    // 0x75cf7c: 0x101c00  sll         $v1, $s0, 16
    ctx->pc = 0x75cf7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x75cf80: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x75cf80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x75cf84: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x75cf84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cf88: 0xc1d7384  jal         func_75CE10
    ctx->pc = 0x75CF88u;
    SET_GPR_U32(ctx, 31, 0x75CF90u);
    ctx->pc = 0x75CF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CF88u;
    // 0x75cf8c: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75CE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75CE10u, 0x75CF88u, 0x75CF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CF90u;
label_75cf90:
    // 0x75cf90: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x75cf90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x75cf94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x75cf94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cf98: 0x32870001  andi        $a3, $s4, 0x1
    ctx->pc = 0x75cf98u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x75cf9c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x75cf9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cfa0: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x75CFA0u;
    {
        const bool branch_taken_0x75cfa0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x75CFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75CFA0u;
        // 0x75cfa4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75cfa0) {
            ctx->pc = 0x75CFC4u;
            goto label_75cfc4;
        }
    }
    ctx->pc = 0x75CFA8u;
label_75cfa8:
    // 0x75cfa8: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x75cfa8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x75cfac: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x75cfacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x75cfb0: 0xd4102b  sltu        $v0, $a2, $s4
    ctx->pc = 0x75cfb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x75cfb4: 0x0  nop
    ctx->pc = 0x75cfb4u;
    // NOP
    // 0x75cfb8: 0x0  nop
    ctx->pc = 0x75cfb8u;
    // NOP
    // 0x75cfbc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x75CFBCu;
    {
        const bool branch_taken_0x75cfbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x75CFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75CFBCu;
        // 0x75cfc0: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75cfbc) {
            ctx->pc = 0x75CFA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75cfa8;
        }
    }
    ctx->pc = 0x75CFC4u;
label_75cfc4:
    // 0x75cfc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x75cfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75cfc8: 0x14e20004  bne         $a3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x75CFC8u;
    {
        const bool branch_taken_0x75cfc8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x75CFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75CFC8u;
        // 0x75cfcc: 0x9382d184  lbu         $v0, -0x2E7C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75cfc8) {
            ctx->pc = 0x75CFDCu;
            goto label_75cfdc;
        }
    }
    ctx->pc = 0x75CFD0u;
    // 0x75cfd0: 0xa4a00000  sh          $zero, 0x0($a1)
    ctx->pc = 0x75cfd0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x75cfd4: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x75cfd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x75cfd8: 0x9382d184  lbu         $v0, -0x2E7C($gp)
    ctx->pc = 0x75cfd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955396)));
label_75cfdc:
    // 0x75cfdc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x75CFDCu;
    {
        const bool branch_taken_0x75cfdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75CFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75CFDCu;
        // 0x75cfe0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75cfdc) {
            ctx->pc = 0x75CFF8u;
            goto label_75cff8;
        }
    }
    ctx->pc = 0x75CFE4u;
    // 0x75cfe4: 0x3c026d00  lui         $v0, 0x6D00
    ctx->pc = 0x75cfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27904 << 16));
    // 0x75cfe8: 0x101c00  sll         $v1, $s0, 16
    ctx->pc = 0x75cfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x75cfec: 0x3442800b  ori         $v0, $v0, 0x800B
    ctx->pc = 0x75cfecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32779);
    // 0x75cff0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x75CFF0u;
    {
        const bool branch_taken_0x75cff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75CFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75CFF0u;
        // 0x75cff4: 0x26330004  addiu       $s3, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75cff0) {
            ctx->pc = 0x75D008u;
            goto label_75d008;
        }
    }
    ctx->pc = 0x75CFF8u;
label_75cff8:
    // 0x75cff8: 0x3c026c00  lui         $v0, 0x6C00
    ctx->pc = 0x75cff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27648 << 16));
    // 0x75cffc: 0x101c00  sll         $v1, $s0, 16
    ctx->pc = 0x75cffcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x75d000: 0x3442800b  ori         $v0, $v0, 0x800B
    ctx->pc = 0x75d000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32779);
    // 0x75d004: 0x26320004  addiu       $s2, $s1, 0x4
    ctx->pc = 0x75d004u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_75d008:
    // 0x75d008: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x75d008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x75d00c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x75d00cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x75d010: 0x12800025  beqz        $s4, . + 4 + (0x25 << 2)
    ctx->pc = 0x75D010u;
    {
        const bool branch_taken_0x75d010 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x75D014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D010u;
        // 0x75d014: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75d010) {
            ctx->pc = 0x75D0A8u;
            goto label_75d0a8;
        }
    }
    ctx->pc = 0x75D018u;
    // 0x75d018: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x75d018u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d01c: 0x0  nop
    ctx->pc = 0x75d01cu;
    // NOP
label_75d020:
    // 0x75d020: 0x9382d184  lbu         $v0, -0x2E7C($gp)
    ctx->pc = 0x75d020u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955396)));
    // 0x75d024: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x75D024u;
    {
        const bool branch_taken_0x75d024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75D028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D024u;
        // 0x75d028: 0xc4e00000  lwc1        $f0, 0x0($a3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x75d024) {
            ctx->pc = 0x75D078u;
            goto label_75d078;
        }
    }
    ctx->pc = 0x75D02Cu;
    // 0x75d02c: 0xc6a10050  lwc1        $f1, 0x50($s5)
    ctx->pc = 0x75d02cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x75d030: 0x0  nop
    ctx->pc = 0x75d030u;
    // NOP
    // 0x75d034: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x75d034u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x75d038: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x75d038u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x75d03c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x75d03cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x75d040: 0xa6620000  sh          $v0, 0x0($s3)
    ctx->pc = 0x75d040u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x75d044: 0xc6a10054  lwc1        $f1, 0x54($s5)
    ctx->pc = 0x75d044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x75d048: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x75d048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75d04c: 0xa6600004  sh          $zero, 0x4($s3)
    ctx->pc = 0x75d04cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x75d050: 0x0  nop
    ctx->pc = 0x75d050u;
    // NOP
    // 0x75d054: 0x0  nop
    ctx->pc = 0x75d054u;
    // NOP
    // 0x75d058: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x75d058u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x75d05c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x75d05cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x75d060: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x75d060u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x75d064: 0xa6620002  sh          $v0, 0x2($s3)
    ctx->pc = 0x75d064u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x75d068: 0x94e3000c  lhu         $v1, 0xC($a3)
    ctx->pc = 0x75d068u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x75d06c: 0xa6630006  sh          $v1, 0x6($s3)
    ctx->pc = 0x75d06cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x75d070: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x75D070u;
    {
        const bool branch_taken_0x75d070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75D074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D070u;
        // 0x75d074: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75d070) {
            ctx->pc = 0x75D098u;
            goto label_75d098;
        }
    }
    ctx->pc = 0x75D078u;
label_75d078:
    // 0x75d078: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x75d078u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x75d07c: 0xc4e10004  lwc1        $f1, 0x4($a3)
    ctx->pc = 0x75d07cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x75d080: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x75d080u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x75d084: 0xc4e00008  lwc1        $f0, 0x8($a3)
    ctx->pc = 0x75d084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75d088: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x75d088u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x75d08c: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x75d08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x75d090: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x75d090u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x75d094: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x75d094u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_75d098:
    // 0x75d098: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x75d098u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x75d09c: 0xd4102b  sltu        $v0, $a2, $s4
    ctx->pc = 0x75d09cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x75d0a0: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x75D0A0u;
    {
        const bool branch_taken_0x75d0a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x75D0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D0A0u;
        // 0x75d0a4: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75d0a0) {
            ctx->pc = 0x75D020u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75d020;
        }
    }
    ctx->pc = 0x75D0A8u;
label_75d0a8:
    // 0x75d0a8: 0x9382d184  lbu         $v0, -0x2E7C($gp)
    ctx->pc = 0x75d0a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955396)));
    // 0x75d0ac: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x75d0acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d0b0: 0x242880a  movz        $s1, $s2, $v0
    ctx->pc = 0x75d0b0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 18));
    // 0x75d0b4: 0x3223000f  andi        $v1, $s1, 0xF
    ctx->pc = 0x75d0b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)15);
    // 0x75d0b8: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x75D0B8u;
    {
        const bool branch_taken_0x75d0b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x75D0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D0B8u;
        // 0x75d0bc: 0x2361823  subu        $v1, $s1, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75d0b8) {
            ctx->pc = 0x75D0E8u;
            goto label_75d0e8;
        }
    }
    ctx->pc = 0x75D0C0u;
    // 0x75d0c0: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x75d0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x75d0c4: 0x0  nop
    ctx->pc = 0x75d0c4u;
    // NOP
label_75d0c8:
    // 0x75d0c8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x75d0c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x75d0cc: 0x3222000f  andi        $v0, $s1, 0xF
    ctx->pc = 0x75d0ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)15);
    // 0x75d0d0: 0x0  nop
    ctx->pc = 0x75d0d0u;
    // NOP
    // 0x75d0d4: 0x0  nop
    ctx->pc = 0x75d0d4u;
    // NOP
    // 0x75d0d8: 0x0  nop
    ctx->pc = 0x75d0d8u;
    // NOP
    // 0x75d0dc: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x75D0DCu;
    {
        const bool branch_taken_0x75d0dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x75d0dc) {
            ctx->pc = 0x75D0E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75D0DCu;
            // 0x75d0e0: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x75D0C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75d0c8;
        }
    }
    ctx->pc = 0x75D0E4u;
    // 0x75d0e4: 0x2361823  subu        $v1, $s1, $s6
    ctx->pc = 0x75d0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
label_75d0e8:
    // 0x75d0e8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x75d0e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d0ec: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x75d0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x75d0f0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x75d0f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x75d0f4: 0x31902  srl         $v1, $v1, 4
    ctx->pc = 0x75d0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x75d0f8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x75d0f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x75d0fc: 0xaec30008  sw          $v1, 0x8($s6)
    ctx->pc = 0x75d0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 3));
    // 0x75d100: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x75d100u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x75d104: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x75d104u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x75d108: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x75d108u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x75d10c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x75d10cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x75d110: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x75d110u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75d114: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x75d114u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75d118: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75d118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75d11c: 0x3e00008  jr          $ra
    ctx->pc = 0x75D11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75D120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D11Cu;
        // 0x75d120: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75D11Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75D124u;
    // 0x75d124: 0x0  nop
    ctx->pc = 0x75d124u;
    // NOP
}
