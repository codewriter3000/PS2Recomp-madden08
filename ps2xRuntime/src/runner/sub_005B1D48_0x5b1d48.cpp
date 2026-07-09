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

// Function: sub_005B1D48
// Address: 0x5b1d48 - 0x5b1ea8
void sub_005B1D48_0x5b1d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B1D48_0x5b1d48");
#endif

    switch (ctx->pc) {
        case 0x5b1d98u: goto label_5b1d98;
        default: break;
    }

    ctx->pc = 0x5b1d48u;

    // 0x5b1d48: 0x30ad00ff  andi        $t5, $a1, 0xFF
    ctx->pc = 0x5b1d48u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b1d4c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x5b1d4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1d50: 0xd1040  sll         $v0, $t5, 1
    ctx->pc = 0x5b1d50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x5b1d54: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x5b1d54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5b1d58: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x5b1d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x5b1d5c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x5b1d5cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1d60: 0x944a0020  lhu         $t2, 0x20($v0)
    ctx->pc = 0x5b1d60u;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x5b1d64: 0x46001846  mov.s       $f1, $f3
    ctx->pc = 0x5b1d64u;
    ctx->f[1] = FPU_MOV_S(ctx->f[3]);
    // 0x5b1d68: 0x1140002e  beqz        $t2, . + 4 + (0x2E << 2)
    ctx->pc = 0x5B1D68u;
    {
        const bool branch_taken_0x5b1d68 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B1D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1D68u;
        // 0x5b1d6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1d68) {
            ctx->pc = 0x5B1E24u;
            goto label_5b1e24;
        }
    }
    ctx->pc = 0x5B1D70u;
    // 0x5b1d70: 0x24020dc0  addiu       $v0, $zero, 0xDC0
    ctx->pc = 0x5b1d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x5b1d74: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5b1d74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5b1d78: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b1d78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b1d7c: 0x1a24818  mult        $t1, $t5, $v0
    ctx->pc = 0x5b1d7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x5b1d80: 0x240c002c  addiu       $t4, $zero, 0x2C
    ctx->pc = 0x5b1d80u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5b1d84: 0x250f0258  addiu       $t7, $t0, 0x258
    ctx->pc = 0x5b1d84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 8), 600));
    // 0x5b1d88: 0x250e0260  addiu       $t6, $t0, 0x260
    ctx->pc = 0x5b1d88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 8), 608));
    // 0x5b1d8c: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x5b1d8cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b1d90: 0xac1018  mult        $v0, $a1, $t4
    ctx->pc = 0x5b1d90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5b1d94: 0x0  nop
    ctx->pc = 0x5b1d94u;
    // NOP
label_5b1d98:
    // 0x5b1d98: 0x492021  addu        $a0, $v0, $t1
    ctx->pc = 0x5b1d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x5b1d9c: 0x1e41021  addu        $v0, $t7, $a0
    ctx->pc = 0x5b1d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x5b1da0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5b1da0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5b1da4: 0x14e3001b  bne         $a3, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x5B1DA4u;
    {
        const bool branch_taken_0x5b1da4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        ctx->pc = 0x5B1DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1DA4u;
        // 0x5b1da8: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1da4) {
            ctx->pc = 0x5B1E14u;
            goto label_5b1e14;
        }
    }
    ctx->pc = 0x5B1DACu;
    // 0x5b1dac: 0x1c41021  addu        $v0, $t6, $a0
    ctx->pc = 0x5b1dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x5b1db0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5b1db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5b1db4: 0x14c30017  bne         $a2, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x5B1DB4u;
    {
        const bool branch_taken_0x5b1db4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x5B1DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1DB4u;
        // 0x5b1db8: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1db4) {
            ctx->pc = 0x5B1E14u;
            goto label_5b1e14;
        }
    }
    ctx->pc = 0x5B1DBCu;
    // 0x5b1dbc: 0x1041021  addu        $v0, $t0, $a0
    ctx->pc = 0x5b1dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x5b1dc0: 0x25630001  addiu       $v1, $t3, 0x1
    ctx->pc = 0x5b1dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x5b1dc4: 0x9044027c  lbu         $a0, 0x27C($v0)
    ctx->pc = 0x5b1dc4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 636)));
    // 0x5b1dc8: 0x10980007  beq         $a0, $t8, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B1DC8u;
    {
        const bool branch_taken_0x5b1dc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 24));
        ctx->pc = 0x5B1DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1DC8u;
        // 0x5b1dcc: 0x306bffff  andi        $t3, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1dc8) {
            ctx->pc = 0x5B1DE8u;
            goto label_5b1de8;
        }
    }
    ctx->pc = 0x5B1DD0u;
    // 0x5b1dd0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B1DD0u;
    {
        const bool branch_taken_0x5b1dd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B1DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1DD0u;
        // 0x5b1dd4: 0x28820005  slti        $v0, $a0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1dd0) {
            ctx->pc = 0x5B1DF0u;
            goto label_5b1df0;
        }
    }
    ctx->pc = 0x5B1DD8u;
    // 0x5b1dd8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B1DD8u;
    {
        const bool branch_taken_0x5b1dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B1DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1DD8u;
        // 0x5b1ddc: 0x28820003  slti        $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1dd8) {
            ctx->pc = 0x5B1DF0u;
            goto label_5b1df0;
        }
    }
    ctx->pc = 0x5B1DE0u;
    // 0x5b1de0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B1DE0u;
    {
        const bool branch_taken_0x5b1de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B1DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1DE0u;
        // 0x5b1de4: 0xac1818  mult        $v1, $a1, $t4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1de0) {
            ctx->pc = 0x5B1DF4u;
            goto label_5b1df4;
        }
    }
    ctx->pc = 0x5B1DE8u;
label_5b1de8:
    // 0x5b1de8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5B1DE8u;
    {
        const bool branch_taken_0x5b1de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B1DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1DE8u;
        // 0x5b1dec: 0x46020841  sub.s       $f1, $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1de8) {
            ctx->pc = 0x5B1E10u;
            goto label_5b1e10;
        }
    }
    ctx->pc = 0x5B1DF0u;
label_5b1df0:
    // 0x5b1df0: 0xac1818  mult        $v1, $a1, $t4
    ctx->pc = 0x5b1df0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_5b1df4:
    // 0x5b1df4: 0x691021  addu        $v0, $v1, $t1
    ctx->pc = 0x5b1df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x5b1df8: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x5b1df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x5b1dfc: 0x8043027b  lb          $v1, 0x27B($v0)
    ctx->pc = 0x5b1dfcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 635)));
    // 0x5b1e00: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x5b1e00u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b1e04: 0x0  nop
    ctx->pc = 0x5b1e04u;
    // NOP
    // 0x5b1e08: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b1e08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b1e0c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5b1e0cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_5b1e10:
    // 0x5b1e10: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x5b1e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_5b1e14:
    // 0x5b1e14: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x5b1e14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5b1e18: 0xaa182b  sltu        $v1, $a1, $t2
    ctx->pc = 0x5b1e18u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x5b1e1c: 0x1460ffde  bnez        $v1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x5B1E1Cu;
    {
        const bool branch_taken_0x5b1e1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B1E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1E1Cu;
        // 0x5b1e20: 0xac1018  mult        $v0, $a1, $t4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1e1c) {
            ctx->pc = 0x5B1D98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b1d98;
        }
    }
    ctx->pc = 0x5B1E24u;
label_5b1e24:
    // 0x5b1e24: 0x1160001d  beqz        $t3, . + 4 + (0x1D << 2)
    ctx->pc = 0x5B1E24u;
    {
        const bool branch_taken_0x5b1e24 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B1E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1E24u;
        // 0x5b1e28: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1e24) {
            ctx->pc = 0x5B1E9Cu;
            goto label_5b1e9c;
        }
    }
    ctx->pc = 0x5B1E2Cu;
    // 0x5b1e2c: 0x24030dc0  addiu       $v1, $zero, 0xDC0
    ctx->pc = 0x5b1e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x5b1e30: 0x1a31818  mult        $v1, $t5, $v1
    ctx->pc = 0x5b1e30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5b1e34: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x5b1e34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5b1e38: 0x448b0000  mtc1        $t3, $f0
    ctx->pc = 0x5b1e38u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b1e3c: 0x0  nop
    ctx->pc = 0x5b1e3cu;
    // NOP
    // 0x5b1e40: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b1e40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b1e44: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5b1e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b1e48: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x5b1e48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x5b1e4c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b1e4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b1e50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5b1e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5b1e54: 0x0  nop
    ctx->pc = 0x5b1e54u;
    // NOP
    // 0x5b1e58: 0x0  nop
    ctx->pc = 0x5b1e58u;
    // NOP
    // 0x5b1e5c: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x5b1e5cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x5b1e60: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x5b1e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x5b1e64: 0x9043027d  lbu         $v1, 0x27D($v0)
    ctx->pc = 0x5b1e64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 637)));
    // 0x5b1e68: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B1E68u;
    {
        const bool branch_taken_0x5b1e68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x5b1e68) {
            ctx->pc = 0x5B1E7Cu;
            goto label_5b1e7c;
        }
    }
    ctx->pc = 0x5B1E70u;
    // 0x5b1e70: 0x3c014039  lui         $at, 0x4039
    ctx->pc = 0x5b1e70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16441 << 16));
    // 0x5b1e74: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b1e74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5b1e78: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b1e78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_5b1e7c:
    // 0x5b1e7c: 0x0  nop
    ctx->pc = 0x5b1e7cu;
    // NOP
    // 0x5b1e80: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x5b1e80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b1e84: 0x0  nop
    ctx->pc = 0x5b1e84u;
    // NOP
    // 0x5b1e88: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5B1E88u;
    {
        const bool branch_taken_0x5b1e88 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b1e88) {
            ctx->pc = 0x5B1E9Cu;
            goto label_5b1e9c;
        }
    }
    ctx->pc = 0x5B1E90u;
    // 0x5b1e90: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x5b1e90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x5b1e94: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5b1e94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5b1e98: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5b1e98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_5b1e9c:
    // 0x5b1e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B1E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B1EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1E9Cu;
        // 0x5b1ea0: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B1E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B1EA4u;
    // 0x5b1ea4: 0x0  nop
    ctx->pc = 0x5b1ea4u;
    // NOP
}
