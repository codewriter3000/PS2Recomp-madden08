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

// Function: sub_007AEAA8
// Address: 0x7aeaa8 - 0x7aed98
void sub_007AEAA8_0x7aeaa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AEAA8_0x7aeaa8");
#endif

    switch (ctx->pc) {
        case 0x7aeaf0u: goto label_7aeaf0;
        case 0x7aeb68u: goto label_7aeb68;
        case 0x7aebf0u: goto label_7aebf0;
        case 0x7aec50u: goto label_7aec50;
        case 0x7aec74u: goto label_7aec74;
        case 0x7aecd8u: goto label_7aecd8;
        case 0x7aed20u: goto label_7aed20;
        case 0x7aed50u: goto label_7aed50;
        default: break;
    }

    ctx->pc = 0x7aeaa8u;

    // 0x7aeaa8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7aeaa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7aeaac: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7aeaacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7aeab0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7aeab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7aeab4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7aeab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7aeab8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7aeab8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aeabc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7aeabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7aeac0: 0x2444fcd9  addiu       $a0, $v0, -0x327
    ctx->pc = 0x7aeac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
    // 0x7aeac4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7aeac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7aeac8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7aeac8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aeacc: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x7aeaccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x7aead0: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x7aead0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7aead4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7aead4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7aead8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7aead8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7aeadc: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x7aeadcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x7aeae0: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x7AEAE0u;
    {
        const bool branch_taken_0x7aeae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7aeae0) {
            ctx->pc = 0x7AEAE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AEAE0u;
            // 0x7aeae4: 0x82050000  lb          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AEB10u;
            goto label_7aeb10;
        }
    }
    ctx->pc = 0x7AEAE8u;
    // 0x7aeae8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7aeae8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7aeaec: 0x0  nop
    ctx->pc = 0x7aeaecu;
    // NOP
label_7aeaf0:
    // 0x7aeaf0: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x7aeaf0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7aeaf4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7aeaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7aeaf8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7aeaf8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7aeafc: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x7aeafcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x7aeb00: 0x0  nop
    ctx->pc = 0x7aeb00u;
    // NOP
    // 0x7aeb04: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7AEB04u;
    {
        const bool branch_taken_0x7aeb04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7aeb04) {
            ctx->pc = 0x7AEB08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AEB04u;
            // 0x7aeb08: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AEAF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aeaf0;
        }
    }
    ctx->pc = 0x7AEB0Cu;
    // 0x7aeb0c: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x7aeb0cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_7aeb10:
    // 0x7aeb10: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x7aeb10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x7aeb14: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AEB14u;
    {
        const bool branch_taken_0x7aeb14 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7AEB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEB14u;
        // 0x7aeb18: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aeb14) {
            ctx->pc = 0x7AEB24u;
            goto label_7aeb24;
        }
    }
    ctx->pc = 0x7AEB1Cu;
    // 0x7aeb1c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7AEB1Cu;
    {
        const bool branch_taken_0x7aeb1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AEB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEB1Cu;
        // 0x7aeb20: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aeb1c) {
            ctx->pc = 0x7AEB38u;
            goto label_7aeb38;
        }
    }
    ctx->pc = 0x7AEB24u;
label_7aeb24:
    // 0x7aeb24: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x7aeb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x7aeb28: 0x54a20004  bnel        $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7AEB28u;
    {
        const bool branch_taken_0x7aeb28 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x7aeb28) {
            ctx->pc = 0x7AEB2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AEB28u;
            // 0x7aeb2c: 0x82050000  lb          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AEB3Cu;
            goto label_7aeb3c;
        }
    }
    ctx->pc = 0x7AEB30u;
    // 0x7aeb30: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7aeb30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7aeb34: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7aeb34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7aeb38:
    // 0x7aeb38: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x7aeb38u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_7aeb3c:
    // 0x7aeb3c: 0x2624fcd9  addiu       $a0, $s1, -0x327
    ctx->pc = 0x7aeb3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966489));
    // 0x7aeb40: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x7aeb40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x7aeb44: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x7aeb44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7aeb48: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7aeb48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7aeb4c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7aeb4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7aeb50: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x7aeb50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x7aeb54: 0x50600011  beql        $v1, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x7AEB54u;
    {
        const bool branch_taken_0x7aeb54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7aeb54) {
            ctx->pc = 0x7AEB58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AEB54u;
            // 0x7aeb58: 0x82030000  lb          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AEB9Cu;
            goto label_7aeb9c;
        }
    }
    ctx->pc = 0x7AEB5Cu;
    // 0x7aeb5c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x7aeb5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x7aeb60: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7aeb60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7aeb64: 0x0  nop
    ctx->pc = 0x7aeb64u;
    // NOP
label_7aeb68:
    // 0x7aeb68: 0x24a3ffd0  addiu       $v1, $a1, -0x30
    ctx->pc = 0x7aeb68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
    // 0x7aeb6c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7aeb6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7aeb70: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x7aeb70u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7aeb74: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7aeb74u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7aeb78: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7aeb78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7aeb7c: 0x4602a042  mul.s       $f1, $f20, $f2
    ctx->pc = 0x7aeb7cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
    // 0x7aeb80: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x7aeb80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7aeb84: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7aeb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7aeb88: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7aeb88u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7aeb8c: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x7aeb8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x7aeb90: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x7AEB90u;
    {
        const bool branch_taken_0x7aeb90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AEB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEB90u;
        // 0x7aeb94: 0x46000d00  add.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aeb90) {
            ctx->pc = 0x7AEB68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aeb68;
        }
    }
    ctx->pc = 0x7AEB98u;
    // 0x7aeb98: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x7aeb98u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_7aeb9c:
    // 0x7aeb9c: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x7aeb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x7aeba0: 0x54620024  bnel        $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x7AEBA0u;
    {
        const bool branch_taken_0x7aeba0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7aeba0) {
            ctx->pc = 0x7AEBA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AEBA0u;
            // 0x7aeba4: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AEC34u;
            goto label_7aec34;
        }
    }
    ctx->pc = 0x7AEBA8u;
    // 0x7aeba8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7aeba8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7aebac: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7aebacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7aebb0: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x7aebb0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7aebb4: 0x2626fcd9  addiu       $a2, $s1, -0x327
    ctx->pc = 0x7aebb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966489));
    // 0x7aebb8: 0xc441feb0  lwc1        $f1, -0x150($v0)
    ctx->pc = 0x7aebb8u;
    { uint32_t bits = FAST_READ32(0x8FFEB0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7aebbc: 0x2444feb0  addiu       $a0, $v0, -0x150
    ctx->pc = 0x7aebbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966960));
    // 0x7aebc0: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x7aebc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7aebc4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x7aebc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x7aebc8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7aebc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7aebcc: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7aebccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x7aebd0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7AEBD0u;
    {
        const bool branch_taken_0x7aebd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AEBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEBD0u;
        // 0x7aebd4: 0x24830044  addiu       $v1, $a0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aebd0) {
            ctx->pc = 0x7AEC30u;
            goto label_7aec30;
        }
    }
    ctx->pc = 0x7AEBD8u;
    // 0x7aebd8: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x7aebd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7aebdc: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x7AEBDCu;
    {
        const bool branch_taken_0x7aebdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7aebdc) {
            ctx->pc = 0x7AEBE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AEBDCu;
            // 0x7aebe0: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AEC34u;
            goto label_7aec34;
        }
    }
    ctx->pc = 0x7AEBE4u;
    // 0x7aebe4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x7aebe4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aebe8: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x7aebe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aebec: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x7aebecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
label_7aebf0:
    // 0x7aebf0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7aebf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7aebf4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7aebf4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7aebf8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7aebf8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7aebfc: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x7aebfcu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7aec00: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x7aec00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x7aec04: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x7aec04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7aec08: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x7aec08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7aec0c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x7aec0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x7aec10: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7aec10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7aec14: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x7aec14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7aec18: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x7aec18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x7aec1c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7AEC1Cu;
    {
        const bool branch_taken_0x7aec1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AEC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEC1Cu;
        // 0x7aec20: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aec1c) {
            ctx->pc = 0x7AEC30u;
            goto label_7aec30;
        }
    }
    ctx->pc = 0x7AEC24u;
    // 0x7aec24: 0x86102b  sltu        $v0, $a0, $a2
    ctx->pc = 0x7aec24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x7aec28: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x7AEC28u;
    {
        const bool branch_taken_0x7aec28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AEC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEC28u;
        // 0x7aec2c: 0x24a2ffd0  addiu       $v0, $a1, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aec28) {
            ctx->pc = 0x7AEBF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aebf0;
        }
    }
    ctx->pc = 0x7AEC30u;
label_7aec30:
    // 0x7aec30: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x7aec30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_7aec34:
    // 0x7aec34: 0x2624fcd9  addiu       $a0, $s1, -0x327
    ctx->pc = 0x7aec34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966489));
    // 0x7aec38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7aec38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7aec3c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7aec3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7aec40: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7aec40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x7aec44: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7AEC44u;
    {
        const bool branch_taken_0x7aec44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7aec44) {
            ctx->pc = 0x7AEC6Cu;
            goto label_7aec6c;
        }
    }
    ctx->pc = 0x7AEC4Cu;
    // 0x7aec4c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7aec4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7aec50:
    // 0x7aec50: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x7aec50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7aec54: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7aec54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7aec58: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7aec58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7aec5c: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x7aec5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x7aec60: 0x0  nop
    ctx->pc = 0x7aec60u;
    // NOP
    // 0x7aec64: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7AEC64u;
    {
        const bool branch_taken_0x7aec64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7aec64) {
            ctx->pc = 0x7AEC68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AEC64u;
            // 0x7aec68: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AEC50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aec50;
        }
    }
    ctx->pc = 0x7AEC6Cu;
label_7aec6c:
    // 0x7aec6c: 0xc1eb530  jal         func_7AD4C0
    ctx->pc = 0x7AEC6Cu;
    SET_GPR_U32(ctx, 31, 0x7AEC74u);
    ctx->pc = 0x7AEC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AEC6Cu;
    // 0x7aec70: 0x82040000  lb          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4C0u, 0x7AEC6Cu, 0x7AEC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AEC74u;
label_7aec74:
    // 0x7aec74: 0x24030065  addiu       $v1, $zero, 0x65
    ctx->pc = 0x7aec74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x7aec78: 0x1443003c  bne         $v0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x7AEC78u;
    {
        const bool branch_taken_0x7aec78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7AEC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEC78u;
        // 0x7aec7c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aec78) {
            ctx->pc = 0x7AED6Cu;
            goto label_7aed6c;
        }
    }
    ctx->pc = 0x7AEC80u;
    // 0x7aec80: 0x2626fcd9  addiu       $a2, $s1, -0x327
    ctx->pc = 0x7aec80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966489));
    // 0x7aec84: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x7aec84u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7aec88: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x7aec88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7aec8c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7aec8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7aec90: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7aec90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7aec94: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x7aec94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x7aec98: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7AEC98u;
    {
        const bool branch_taken_0x7aec98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AEC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEC98u;
        // 0x7aec9c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aec98) {
            ctx->pc = 0x7AECB4u;
            goto label_7aecb4;
        }
    }
    ctx->pc = 0x7AECA0u;
    // 0x7aeca0: 0x38a3002d  xori        $v1, $a1, 0x2D
    ctx->pc = 0x7aeca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)45);
    // 0x7aeca4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7aeca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7aeca8: 0x43380a  movz        $a3, $v0, $v1
    ctx->pc = 0x7aeca8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
    // 0x7aecac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7aecacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7aecb0: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x7aecb0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_7aecb4:
    // 0x7aecb4: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x7aecb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7aecb8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7aecb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7aecbc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7aecbcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7aecc0: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x7aecc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x7aecc4: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x7AECC4u;
    {
        const bool branch_taken_0x7aecc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AECC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AECC4u;
        // 0x7aecc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aecc4) {
            ctx->pc = 0x7AED00u;
            goto label_7aed00;
        }
    }
    ctx->pc = 0x7AECCCu;
    // 0x7aeccc: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x7aecccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aecd0: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x7aecd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7aecd4: 0x861018  mult        $v0, $a0, $a2
    ctx->pc = 0x7aecd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7aecd8:
    // 0x7aecd8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7aecd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7aecdc: 0x2442ffd0  addiu       $v0, $v0, -0x30
    ctx->pc = 0x7aecdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
    // 0x7aece0: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x7aece0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7aece4: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x7aece4u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7aece8: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x7aece8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7aecec: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x7aececu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x7aecf0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7aecf0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7aecf4: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x7aecf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x7aecf8: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7AECF8u;
    {
        const bool branch_taken_0x7aecf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AECFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AECF8u;
        // 0x7aecfc: 0x861018  mult        $v0, $a0, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aecf8) {
            ctx->pc = 0x7AECD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aecd8;
        }
    }
    ctx->pc = 0x7AED00u;
label_7aed00:
    // 0x7aed00: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7aed00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7aed04: 0x50e20001  beql        $a3, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x7AED04u;
    {
        const bool branch_taken_0x7aed04 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x7aed04) {
            ctx->pc = 0x7AED08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AED04u;
            // 0x7aed08: 0x42023  negu        $a0, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AED0Cu;
            goto label_7aed0c;
        }
    }
    ctx->pc = 0x7AED0Cu;
label_7aed0c:
    // 0x7aed0c: 0x481000b  bgez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x7AED0Cu;
    {
        const bool branch_taken_0x7aed0c = (GPR_S32(ctx, 4) >= 0);
        if (branch_taken_0x7aed0c) {
            ctx->pc = 0x7AED3Cu;
            goto label_7aed3c;
        }
    }
    ctx->pc = 0x7AED14u;
    // 0x7aed14: 0xc780802c  lwc1        $f0, -0x7FD4($gp)
    ctx->pc = 0x7aed14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934572)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7aed18: 0x42023  negu        $a0, $a0
    ctx->pc = 0x7aed18u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x7aed1c: 0x0  nop
    ctx->pc = 0x7aed1cu;
    // NOP
label_7aed20:
    // 0x7aed20: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7aed20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7aed24: 0x0  nop
    ctx->pc = 0x7aed24u;
    // NOP
    // 0x7aed28: 0x0  nop
    ctx->pc = 0x7aed28u;
    // NOP
    // 0x7aed2c: 0x0  nop
    ctx->pc = 0x7aed2cu;
    // NOP
    // 0x7aed30: 0x0  nop
    ctx->pc = 0x7aed30u;
    // NOP
    // 0x7aed34: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7AED34u;
    {
        const bool branch_taken_0x7aed34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AED34u;
        // 0x7aed38: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aed34) {
            ctx->pc = 0x7AED20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aed20;
        }
    }
    ctx->pc = 0x7AED3Cu;
label_7aed3c:
    // 0x7aed3c: 0x1880000b  blez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x7AED3Cu;
    {
        const bool branch_taken_0x7aed3c = (GPR_S32(ctx, 4) <= 0);
        if (branch_taken_0x7aed3c) {
            ctx->pc = 0x7AED6Cu;
            goto label_7aed6c;
        }
    }
    ctx->pc = 0x7AED44u;
    // 0x7aed44: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x7aed44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x7aed48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7aed48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7aed4c: 0x0  nop
    ctx->pc = 0x7aed4cu;
    // NOP
label_7aed50:
    // 0x7aed50: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7aed50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7aed54: 0x0  nop
    ctx->pc = 0x7aed54u;
    // NOP
    // 0x7aed58: 0x0  nop
    ctx->pc = 0x7aed58u;
    // NOP
    // 0x7aed5c: 0x0  nop
    ctx->pc = 0x7aed5cu;
    // NOP
    // 0x7aed60: 0x0  nop
    ctx->pc = 0x7aed60u;
    // NOP
    // 0x7aed64: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7AED64u;
    {
        const bool branch_taken_0x7aed64 = (GPR_S32(ctx, 4) > 0);
        ctx->pc = 0x7AED68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AED64u;
        // 0x7aed68: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aed64) {
            ctx->pc = 0x7AED50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aed50;
        }
    }
    ctx->pc = 0x7AED6Cu;
label_7aed6c:
    // 0x7aed6c: 0x16400002  bnez        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x7AED6Cu;
    {
        const bool branch_taken_0x7aed6c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AED70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AED6Cu;
        // 0x7aed70: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aed6c) {
            ctx->pc = 0x7AED78u;
            goto label_7aed78;
        }
    }
    ctx->pc = 0x7AED74u;
    // 0x7aed74: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x7aed74u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_7aed78:
    // 0x7aed78: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7aed78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7aed7c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7aed7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7aed80: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7aed80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7aed84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7aed84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7aed88: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x7aed88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7aed8c: 0x3e00008  jr          $ra
    ctx->pc = 0x7AED8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AED8Cu;
        // 0x7aed90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AED8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AED94u;
    // 0x7aed94: 0x0  nop
    ctx->pc = 0x7aed94u;
    // NOP
}
