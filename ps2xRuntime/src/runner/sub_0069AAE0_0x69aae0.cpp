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

// Function: sub_0069AAE0
// Address: 0x69aae0 - 0x69abb8
void sub_0069AAE0_0x69aae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069AAE0_0x69aae0");
#endif

    switch (ctx->pc) {
        case 0x69ab18u: goto label_69ab18;
        default: break;
    }

    ctx->pc = 0x69aae0u;

    // 0x69aae0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x69aae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x69aae4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x69aae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69aae8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x69aae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x69aaec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x69aaecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69aaf0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x69aaf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x69aaf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x69aaf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69aaf8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x69aaf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x69aafc: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x69AAFCu;
    {
        const bool branch_taken_0x69aafc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x69AB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69AAFCu;
        // 0x69ab00: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69aafc) {
            ctx->pc = 0x69AB10u;
            goto label_69ab10;
        }
    }
    ctx->pc = 0x69AB04u;
    // 0x69ab04: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x69ab04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x69ab08: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x69ab08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x69ab0c: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x69ab0cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_69ab10:
    // 0x69ab10: 0xc14bd94  jal         func_52F650
    ctx->pc = 0x69AB10u;
    SET_GPR_U32(ctx, 31, 0x69AB18u);
    ctx->pc = 0x69AB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69AB10u;
    // 0x69ab14: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52F650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52F650u, 0x69AB10u, 0x69AB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AB18u;
label_69ab18:
    // 0x69ab18: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x69ab18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x69ab1c: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x69ab1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x69ab20: 0x2022818  mult        $a1, $s0, $v0
    ctx->pc = 0x69ab20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x69ab24: 0x246639c0  addiu       $a2, $v1, 0x39C0
    ctx->pc = 0x69ab24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 14784));
    // 0x69ab28: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x69ab28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x69ab2c: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x69ab2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x69ab30: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x69ab30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x69ab34: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x69ab34u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x69ab38: 0x0  nop
    ctx->pc = 0x69ab38u;
    // NOP
    // 0x69ab3c: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x69AB3Cu;
    {
        const bool branch_taken_0x69ab3c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x69AB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69AB3Cu;
        // 0x69ab40: 0xc51021  addu        $v0, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ab3c) {
            ctx->pc = 0x69AB9Cu;
            goto label_69ab9c;
        }
    }
    ctx->pc = 0x69AB44u;
    // 0x69ab44: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x69ab44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x69ab48: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x69ab48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x69ab4c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x69ab4cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x69ab50: 0x0  nop
    ctx->pc = 0x69ab50u;
    // NOP
    // 0x69ab54: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x69AB54u;
    {
        const bool branch_taken_0x69ab54 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x69AB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69AB54u;
        // 0x69ab58: 0xc7a10008  lwc1        $f1, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ab54) {
            ctx->pc = 0x69AB9Cu;
            goto label_69ab9c;
        }
    }
    ctx->pc = 0x69AB5Cu;
    // 0x69ab5c: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x69ab5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x69ab60: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x69ab60u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x69ab64: 0x0  nop
    ctx->pc = 0x69ab64u;
    // NOP
    // 0x69ab68: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x69AB68u;
    {
        const bool branch_taken_0x69ab68 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x69AB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69AB68u;
        // 0x69ab6c: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ab68) {
            ctx->pc = 0x69AB9Cu;
            goto label_69ab9c;
        }
    }
    ctx->pc = 0x69AB70u;
    // 0x69ab70: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x69ab70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x69ab74: 0x5483000a  bnel        $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x69AB74u;
    {
        const bool branch_taken_0x69ab74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x69ab74) {
            ctx->pc = 0x69AB78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69AB74u;
            // 0x69ab78: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69ABA0u;
            goto label_69aba0;
        }
    }
    ctx->pc = 0x69AB7Cu;
    // 0x69ab7c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x69ab7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69ab80: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x69ab80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x69ab84: 0x54830006  bnel        $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x69AB84u;
    {
        const bool branch_taken_0x69ab84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x69ab84) {
            ctx->pc = 0x69AB88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69AB84u;
            // 0x69ab88: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69ABA0u;
            goto label_69aba0;
        }
    }
    ctx->pc = 0x69AB8Cu;
    // 0x69ab8c: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x69ab8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x69ab90: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x69ab90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x69ab94: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x69ab94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
    // 0x69ab98: 0x2c710001  sltiu       $s1, $v1, 0x1
    ctx->pc = 0x69ab98u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_69ab9c:
    // 0x69ab9c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x69ab9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_69aba0:
    // 0x69aba0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x69aba0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69aba4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x69aba4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69aba8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x69aba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69abac: 0x3e00008  jr          $ra
    ctx->pc = 0x69ABACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69ABB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69ABACu;
        // 0x69abb0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69ABACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69ABB4u;
    // 0x69abb4: 0x0  nop
    ctx->pc = 0x69abb4u;
    // NOP
}
