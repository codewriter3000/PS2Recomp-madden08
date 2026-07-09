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

// Function: sub_00779B20
// Address: 0x779b20 - 0x779bc0
void sub_00779B20_0x779b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00779B20_0x779b20");
#endif

    switch (ctx->pc) {
        case 0x779b60u: goto label_779b60;
        default: break;
    }

    ctx->pc = 0x779b20u;

    // 0x779b20: 0x3c014380  lui         $at, 0x4380
    ctx->pc = 0x779b20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17280 << 16));
    // 0x779b24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x779b24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x779b28: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x779b28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779b2c: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x779b2cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779b30: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x779b30u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x779b34: 0x107102a  slt         $v0, $t0, $a3
    ctx->pc = 0x779b34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x779b38: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x779b38u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x779b3c: 0x440a0000  mfc1        $t2, $f0
    ctx->pc = 0x779b3cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
    // 0x779b40: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x779B40u;
    {
        const bool branch_taken_0x779b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x779B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779B40u;
        // 0x779b44: 0xa0582d  daddu       $t3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x779b40) {
            ctx->pc = 0x779BB4u;
            goto label_779bb4;
        }
    }
    ctx->pc = 0x779B48u;
    // 0x779b48: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x779b48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x779b4c: 0x3c0900ff  lui         $t1, 0xFF
    ctx->pc = 0x779b4cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)255 << 16));
    // 0x779b50: 0x244e2b50  addiu       $t6, $v0, 0x2B50
    ctx->pc = 0x779b50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 11088));
    // 0x779b54: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x779b54u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x779b58: 0x240d00ff  addiu       $t5, $zero, 0xFF
    ctx->pc = 0x779b58u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x779b5c: 0x0  nop
    ctx->pc = 0x779b5cu;
    // NOP
label_779b60:
    // 0x779b60: 0x81043  sra         $v0, $t0, 1
    ctx->pc = 0x779b60u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 8), 1));
    // 0x779b64: 0x3042000c  andi        $v0, $v0, 0xC
    ctx->pc = 0x779b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)12);
    // 0x779b68: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x779b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x779b6c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x779b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x779b70: 0x1042026  xor         $a0, $t0, $a0
    ctx->pc = 0x779b70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) ^ GPR_U64(ctx, 4));
    // 0x779b74: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x779b74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x779b78: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x779b78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x779b7c: 0x8b1021  addu        $v0, $a0, $t3
    ctx->pc = 0x779b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x779b80: 0x107302a  slt         $a2, $t0, $a3
    ctx->pc = 0x779b80u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x779b84: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x779b84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x779b88: 0x8c2021  addu        $a0, $a0, $t4
    ctx->pc = 0x779b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x779b8c: 0x51e02  srl         $v1, $a1, 24
    ctx->pc = 0x779b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 24));
    // 0x779b90: 0x6a1818  mult        $v1, $v1, $t2
    ctx->pc = 0x779b90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x779b94: 0xa92824  and         $a1, $a1, $t1
    ctx->pc = 0x779b94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 9));
    // 0x779b98: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x779b98u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x779b9c: 0x2c620100  sltiu       $v0, $v1, 0x100
    ctx->pc = 0x779b9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x779ba0: 0x1a2180a  movz        $v1, $t5, $v0
    ctx->pc = 0x779ba0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 13));
    // 0x779ba4: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x779ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x779ba8: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x779ba8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x779bac: 0x14c0ffec  bnez        $a2, . + 4 + (-0x14 << 2)
    ctx->pc = 0x779BACu;
    {
        const bool branch_taken_0x779bac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x779BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779BACu;
        // 0x779bb0: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x779bac) {
            ctx->pc = 0x779B60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_779b60;
        }
    }
    ctx->pc = 0x779BB4u;
label_779bb4:
    // 0x779bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x779BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x779BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x779BBCu;
    // 0x779bbc: 0x0  nop
    ctx->pc = 0x779bbcu;
    // NOP
}
