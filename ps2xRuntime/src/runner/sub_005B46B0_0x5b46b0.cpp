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

// Function: sub_005B46B0
// Address: 0x5b46b0 - 0x5b4768
void sub_005B46B0_0x5b46b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B46B0_0x5b46b0");
#endif

    ctx->pc = 0x5b46b0u;

    // 0x5b46b0: 0x24a70b98  addiu       $a3, $a1, 0xB98
    ctx->pc = 0x5b46b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 2968));
    // 0x5b46b4: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x5b46b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x5b46b8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b46b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5b46bc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b46bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b46c0: 0x24a50bc6  addiu       $a1, $a1, 0xBC6
    ctx->pc = 0x5b46c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3014));
    // 0x5b46c4: 0x94a40004  lhu         $a0, 0x4($a1)
    ctx->pc = 0x5b46c4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x5b46c8: 0x41400  sll         $v0, $a0, 16
    ctx->pc = 0x5b46c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x5b46cc: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x5b46ccu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x5b46d0: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x5b46d0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x5b46d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b46d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b46d8: 0x0  nop
    ctx->pc = 0x5b46d8u;
    // NOP
    // 0x5b46dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b46dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b46e0: 0x94a6001c  lhu         $a2, 0x1C($a1)
    ctx->pc = 0x5b46e0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x5b46e4: 0xa4e6001c  sh          $a2, 0x1C($a3)
    ctx->pc = 0x5b46e4u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 28), (uint16_t)GPR_U32(ctx, 6));
    // 0x5b46e8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b46e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b46ec: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b46ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5b46f0: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x5b46f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x5b46f4: 0x61400  sll         $v0, $a2, 16
    ctx->pc = 0x5b46f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x5b46f8: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x5b46f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x5b46fc: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5b46fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5b4700: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b4700u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b4704: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x5b4704u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x5b4708: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x5b4708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5b470c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b470cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b4710: 0x0  nop
    ctx->pc = 0x5b4710u;
    // NOP
    // 0x5b4714: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b4714u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b4718: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x5b4718u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x5b471c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b471cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b4720: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b4720u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5b4724: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x5b4724u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x5b4728: 0x41400  sll         $v0, $a0, 16
    ctx->pc = 0x5b4728u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x5b472c: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x5b472cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x5b4730: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x5b4730u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x5b4734: 0x28420100  slti        $v0, $v0, 0x100
    ctx->pc = 0x5b4734u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x5b4738: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B4738u;
    {
        const bool branch_taken_0x5b4738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4738u;
        // 0x5b473c: 0xa4e6001c  sh          $a2, 0x1C($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 28), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4738) {
            ctx->pc = 0x5B4744u;
            goto label_5b4744;
        }
    }
    ctx->pc = 0x5B4740u;
    // 0x5b4740: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x5b4740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_5b4744:
    // 0x5b4744: 0x61400  sll         $v0, $a2, 16
    ctx->pc = 0x5b4744u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x5b4748: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x5b4748u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x5b474c: 0x28420100  slti        $v0, $v0, 0x100
    ctx->pc = 0x5b474cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x5b4750: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B4750u;
    {
        const bool branch_taken_0x5b4750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B4754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4750u;
        // 0x5b4754: 0xa4e40004  sh          $a0, 0x4($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4750) {
            ctx->pc = 0x5B475Cu;
            goto label_5b475c;
        }
    }
    ctx->pc = 0x5B4758u;
    // 0x5b4758: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x5b4758u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_5b475c:
    // 0x5b475c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B475Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B4760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B475Cu;
        // 0x5b4760: 0xa4e6001c  sh          $a2, 0x1C($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 28), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B475Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B4764u;
    // 0x5b4764: 0x0  nop
    ctx->pc = 0x5b4764u;
    // NOP
}
