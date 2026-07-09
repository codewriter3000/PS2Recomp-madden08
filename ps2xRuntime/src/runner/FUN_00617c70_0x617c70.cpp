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

// Function: FUN_00617c70
// Address: 0x617c70 - 0x617eb8
void FUN_00617c70_0x617c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00617c70_0x617c70");
#endif

    switch (ctx->pc) {
        case 0x617c90u: goto label_617c90;
        case 0x617ca4u: goto label_617ca4;
        case 0x617db0u: goto label_617db0;
        default: break;
    }

    ctx->pc = 0x617c70u;

    // 0x617c70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x617c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x617c74: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x617c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x617c78: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x617c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x617c7c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x617c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x617c80: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x617c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x617c84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x617c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x617c88: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x617C88u;
    SET_GPR_U32(ctx, 31, 0x617C90u);
    ctx->pc = 0x617C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617C88u;
    // 0x617c8c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x617C88u, 0x617C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617C90u;
label_617c90:
    // 0x617c90: 0x3c120090  lui         $s2, 0x90
    ctx->pc = 0x617c90u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)144 << 16));
    // 0x617c94: 0x8e526fa0  lw          $s2, 0x6FA0($s2)
    ctx->pc = 0x617c94u;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x906FA0u));
    // 0x617c98: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x617c98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617c9c: 0xc147480  jal         func_51D200
    ctx->pc = 0x617C9Cu;
    SET_GPR_U32(ctx, 31, 0x617CA4u);
    ctx->pc = 0x617CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617C9Cu;
    // 0x617ca0: 0x8e530054  lw          $s3, 0x54($s2) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x617C9Cu, 0x617CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617CA4u;
label_617ca4:
    // 0x617ca4: 0x84460ba0  lh          $a2, 0xBA0($v0)
    ctx->pc = 0x617ca4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2976)));
    // 0x617ca8: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x617ca8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x617cac: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x617cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x617cb0: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x617CB0u;
    {
        const bool branch_taken_0x617cb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x617cb0) {
            ctx->pc = 0x617CF4u;
            goto label_617cf4;
        }
    }
    ctx->pc = 0x617CB8u;
    // 0x617cb8: 0x86020bac  lh          $v0, 0xBAC($s0)
    ctx->pc = 0x617cb8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2988)));
    // 0x617cbc: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x617cbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x617cc0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x617cc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x617cc4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x617cc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x617cc8: 0x0  nop
    ctx->pc = 0x617cc8u;
    // NOP
    // 0x617ccc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x617cccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x617cd0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x617cd0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x617cd4: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x617cd4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x617cd8: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x617cd8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x617cdc: 0x86030ba0  lh          $v1, 0xBA0($s0)
    ctx->pc = 0x617cdcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2976)));
    // 0x617ce0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x617ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x617ce4: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x617ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x617ce8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x617ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x617cec: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x617CECu;
    {
        const bool branch_taken_0x617cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x617CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617CECu;
        // 0x617cf0: 0x213c0  sll         $v0, $v0, 15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617cec) {
            ctx->pc = 0x617D44u;
            goto label_617d44;
        }
    }
    ctx->pc = 0x617CF4u;
label_617cf4:
    // 0x617cf4: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x617CF4u;
    {
        const bool branch_taken_0x617cf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x617CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617CF4u;
        // 0x617cf8: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617cf4) {
            ctx->pc = 0x617D1Cu;
            goto label_617d1c;
        }
    }
    ctx->pc = 0x617CFCu;
    // 0x617cfc: 0x86020ba0  lh          $v0, 0xBA0($s0)
    ctx->pc = 0x617cfcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2976)));
    // 0x617d00: 0x86030ba8  lh          $v1, 0xBA8($s0)
    ctx->pc = 0x617d00u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2984)));
    // 0x617d04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x617d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x617d08: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x617d08u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x617d0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x617d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x617d10: 0x31bc0  sll         $v1, $v1, 15
    ctx->pc = 0x617d10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 15));
    // 0x617d14: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x617D14u;
    {
        const bool branch_taken_0x617d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x617D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617D14u;
        // 0x617d18: 0x31403  sra         $v0, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617d14) {
            ctx->pc = 0x617D48u;
            goto label_617d48;
        }
    }
    ctx->pc = 0x617D1Cu;
label_617d1c:
    // 0x617d1c: 0x86020b9c  lh          $v0, 0xB9C($s0)
    ctx->pc = 0x617d1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2972)));
    // 0x617d20: 0x86050b9a  lh          $a1, 0xB9A($s0)
    ctx->pc = 0x617d20u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2970)));
    // 0x617d24: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x617D24u;
    {
        const bool branch_taken_0x617d24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x617d24) {
            ctx->pc = 0x617D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x617D24u;
            // 0x617d28: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x617D2Cu;
            goto label_617d2c;
        }
    }
    ctx->pc = 0x617D2Cu;
label_617d2c:
    // 0x617d2c: 0x86040bae  lh          $a0, 0xBAE($s0)
    ctx->pc = 0x617d2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2990)));
    // 0x617d30: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x617d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x617d34: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x617d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x617d38: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x617d38u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x617d3c: 0x1012  mflo        $v0
    ctx->pc = 0x617d3cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x617d40: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x617d40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_617d44:
    // 0x617d44: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x617d44u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
label_617d48:
    // 0x617d48: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x617d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x617d4c: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x617d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x617d50: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x617d50u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x617d54: 0x24040073  addiu       $a0, $zero, 0x73
    ctx->pc = 0x617d54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x617d58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x617d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x617d5c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x617D5Cu;
    {
        const bool branch_taken_0x617d5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x617d5c) {
            ctx->pc = 0x617D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x617D5Cu;
            // 0x617d60: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x617D64u;
            goto label_617d64;
        }
    }
    ctx->pc = 0x617D64u;
label_617d64:
    // 0x617d64: 0x213c0  sll         $v0, $v0, 15
    ctx->pc = 0x617d64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 15));
    // 0x617d68: 0x2e63000a  sltiu       $v1, $s3, 0xA
    ctx->pc = 0x617d68u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x617d6c: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x617d6cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x617d70: 0x2442ff74  addiu       $v0, $v0, -0x8C
    ctx->pc = 0x617d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967156));
    // 0x617d74: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x617d74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x617d78: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x617d78u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x617d7c: 0x1012  mflo        $v0
    ctx->pc = 0x617d7cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x617d80: 0x10600041  beqz        $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x617D80u;
    {
        const bool branch_taken_0x617d80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x617D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617D80u;
        // 0x617d84: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x617d80) {
            ctx->pc = 0x617E88u;
            goto label_617e88;
        }
    }
    ctx->pc = 0x617D88u;
    // 0x617d88: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x617d88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x617d8c: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x617d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x617d90: 0x24421150  addiu       $v0, $v0, 0x1150
    ctx->pc = 0x617d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4432));
    // 0x617d94: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x617d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x617d98: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x617d98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x617d9c: 0x800008  jr          $a0
    ctx->pc = 0x617D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x617DA4u: goto label_617da4;
            case 0x617DC8u: goto label_617dc8;
            case 0x617DE4u: goto label_617de4;
            case 0x617E00u: goto label_617e00;
            case 0x617E1Cu: goto label_617e1c;
            case 0x617E34u: goto label_617e34;
            case 0x617E50u: goto label_617e50;
            case 0x617E88u: goto label_617e88;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x617D9Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x617DA4u;
label_617da4:
    // 0x617da4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x617da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617da8: 0xc16ca22  jal         func_5B2888
    ctx->pc = 0x617DA8u;
    SET_GPR_U32(ctx, 31, 0x617DB0u);
    ctx->pc = 0x617DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617DA8u;
    // 0x617dac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B2888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B2888u, 0x617DA8u, 0x617DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617DB0u;
label_617db0:
    // 0x617db0: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x617db0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x617db4: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x617db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x617db8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x617DB8u;
    {
        const bool branch_taken_0x617db8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x617db8) {
            ctx->pc = 0x617DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x617DB8u;
            // 0x617dbc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x617DC0u;
            goto label_617dc0;
        }
    }
    ctx->pc = 0x617DC0u;
label_617dc0:
    // 0x617dc0: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x617DC0u;
    {
        const bool branch_taken_0x617dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x617DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617DC0u;
        // 0x617dc4: 0x43001a  div         $zero, $v0, $v1 (Delay Slot)
        { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x617dc0) {
            ctx->pc = 0x617E80u;
            goto label_617e80;
        }
    }
    ctx->pc = 0x617DC8u;
label_617dc8:
    // 0x617dc8: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x617dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x617dcc: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x617dccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x617dd0: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x617dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x617dd4: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x617DD4u;
    {
        const bool branch_taken_0x617dd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x617dd4) {
            ctx->pc = 0x617DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x617DD4u;
            // 0x617dd8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x617DDCu;
            goto label_617ddc;
        }
    }
    ctx->pc = 0x617DDCu;
label_617ddc:
    // 0x617ddc: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x617DDCu;
    {
        const bool branch_taken_0x617ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x617DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617DDCu;
        // 0x617de0: 0x84620040  lh          $v0, 0x40($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617ddc) {
            ctx->pc = 0x617E78u;
            goto label_617e78;
        }
    }
    ctx->pc = 0x617DE4u;
label_617de4:
    // 0x617de4: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x617de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x617de8: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x617de8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x617dec: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x617decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x617df0: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x617DF0u;
    {
        const bool branch_taken_0x617df0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x617df0) {
            ctx->pc = 0x617DF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x617DF0u;
            // 0x617df4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x617DF8u;
            goto label_617df8;
        }
    }
    ctx->pc = 0x617DF8u;
label_617df8:
    // 0x617df8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x617DF8u;
    {
        const bool branch_taken_0x617df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x617DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617DF8u;
        // 0x617dfc: 0x8462004c  lh          $v0, 0x4C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617df8) {
            ctx->pc = 0x617E78u;
            goto label_617e78;
        }
    }
    ctx->pc = 0x617E00u;
label_617e00:
    // 0x617e00: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x617e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x617e04: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x617e04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x617e08: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x617e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x617e0c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x617E0Cu;
    {
        const bool branch_taken_0x617e0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x617e0c) {
            ctx->pc = 0x617E10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x617E0Cu;
            // 0x617e10: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x617E14u;
            goto label_617e14;
        }
    }
    ctx->pc = 0x617E14u;
label_617e14:
    // 0x617e14: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x617E14u;
    {
        const bool branch_taken_0x617e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x617E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617E14u;
        // 0x617e18: 0x84620048  lh          $v0, 0x48($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617e14) {
            ctx->pc = 0x617E78u;
            goto label_617e78;
        }
    }
    ctx->pc = 0x617E1Cu;
label_617e1c:
    // 0x617e1c: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x617e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x617e20: 0x240200c8  addiu       $v0, $zero, 0xC8
    ctx->pc = 0x617e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x617e24: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x617e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x617e28: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x617e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x617e2c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x617E2Cu;
    {
        const bool branch_taken_0x617e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x617E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617E2Cu;
        // 0x617e30: 0x94650048  lhu         $a1, 0x48($v1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617e2c) {
            ctx->pc = 0x617E64u;
            goto label_617e64;
        }
    }
    ctx->pc = 0x617E34u;
label_617e34:
    // 0x617e34: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x617e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x617e38: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x617e38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x617e3c: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x617e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x617e40: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x617E40u;
    {
        const bool branch_taken_0x617e40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x617e40) {
            ctx->pc = 0x617E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x617E40u;
            // 0x617e44: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x617E48u;
            goto label_617e48;
        }
    }
    ctx->pc = 0x617E48u;
label_617e48:
    // 0x617e48: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x617E48u;
    {
        const bool branch_taken_0x617e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x617E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617E48u;
        // 0x617e4c: 0x8462004c  lh          $v0, 0x4C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617e48) {
            ctx->pc = 0x617E78u;
            goto label_617e78;
        }
    }
    ctx->pc = 0x617E50u;
label_617e50:
    // 0x617e50: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x617e50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x617e54: 0x240200c8  addiu       $v0, $zero, 0xC8
    ctx->pc = 0x617e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x617e58: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x617e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x617e5c: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x617e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x617e60: 0x9465004c  lhu         $a1, 0x4C($v1)
    ctx->pc = 0x617e60u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 76)));
label_617e64:
    // 0x617e64: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x617E64u;
    {
        const bool branch_taken_0x617e64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x617e64) {
            ctx->pc = 0x617E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x617E64u;
            // 0x617e68: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x617E6Cu;
            goto label_617e6c;
        }
    }
    ctx->pc = 0x617E6Cu;
label_617e6c:
    // 0x617e6c: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x617e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x617e70: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x617e70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x617e74: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x617e74u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
label_617e78:
    // 0x617e78: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x617e78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x617e7c: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x617e7cu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_617e80:
    // 0x617e80: 0x1012  mflo        $v0
    ctx->pc = 0x617e80u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x617e84: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x617e84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_617e88:
    // 0x617e88: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x617e88u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617e8c: 0x2c620024  sltiu       $v0, $v1, 0x24
    ctx->pc = 0x617e8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)36) ? 1 : 0);
    // 0x617e90: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x617E90u;
    {
        const bool branch_taken_0x617e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x617e90) {
            ctx->pc = 0x617E94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x617E90u;
            // 0x617e94: 0x24030023  addiu       $v1, $zero, 0x23 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
            ctx->in_delay_slot = false;
            ctx->pc = 0x617E98u;
            goto label_617e98;
        }
    }
    ctx->pc = 0x617E98u;
label_617e98:
    // 0x617e98: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x617e98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x617e9c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x617e9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617ea0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x617ea0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x617ea4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x617ea4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x617ea8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x617ea8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x617eac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x617eacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x617eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x617EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x617EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617EB0u;
        // 0x617eb4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x617EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x617EB8u;
}
