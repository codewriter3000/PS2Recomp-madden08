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

// Function: sub_0057DA98
// Address: 0x57da98 - 0x57db58
void sub_0057DA98_0x57da98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057DA98_0x57da98");
#endif

    switch (ctx->pc) {
        case 0x57dab0u: goto label_57dab0;
        case 0x57dab8u: goto label_57dab8;
        case 0x57db40u: goto label_57db40;
        default: break;
    }

    ctx->pc = 0x57da98u;

    // 0x57da98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57da98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57da9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57da9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57daa0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57daa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57daa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57daa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57daa8: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x57DAA8u;
    SET_GPR_U32(ctx, 31, 0x57DAB0u);
    ctx->pc = 0x57DAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DAA8u;
    // 0x57daac: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x57DAA8u, 0x57DAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DAB0u;
label_57dab0:
    // 0x57dab0: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x57DAB0u;
    SET_GPR_U32(ctx, 31, 0x57DAB8u);
    ctx->pc = 0x57DAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DAB0u;
    // 0x57dab4: 0x8c500038  lw          $s0, 0x38($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x57DAB0u, 0x57DAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DAB8u;
label_57dab8:
    // 0x57dab8: 0xc440003c  lwc1        $f0, 0x3C($v0)
    ctx->pc = 0x57dab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57dabc: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x57dabcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x57dac0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x57dac0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x57dac4: 0x0  nop
    ctx->pc = 0x57dac4u;
    // NOP
    // 0x57dac8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x57dac8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x57dacc: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x57daccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x57dad0: 0x44052000  mfc1        $a1, $f4
    ctx->pc = 0x57dad0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x57dad4: 0x2e020006  sltiu       $v0, $s0, 0x6
    ctx->pc = 0x57dad4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x57dad8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x57DAD8u;
    {
        const bool branch_taken_0x57dad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57DADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DAD8u;
        // 0x57dadc: 0x3406ffff  ori         $a2, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57dad8) {
            ctx->pc = 0x57DB1Cu;
            goto label_57db1c;
        }
    }
    ctx->pc = 0x57DAE0u;
    // 0x57dae0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x57dae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x57dae4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x57dae4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x57dae8: 0x244279c0  addiu       $v0, $v0, 0x79C0
    ctx->pc = 0x57dae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31168));
    // 0x57daec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x57daecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x57daf0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x57daf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x57daf4: 0x800008  jr          $a0
    ctx->pc = 0x57DAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x57DAFCu: goto label_57dafc;
            case 0x57DB18u: goto label_57db18;
            case 0x57DB1Cu: goto label_57db1c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57DAF4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x57DAFCu;
label_57dafc:
    // 0x57dafc: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x57dafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x57db00: 0xa2001b  divu        $zero, $a1, $v0
    ctx->pc = 0x57db00u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x57db04: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x57DB04u;
    {
        const bool branch_taken_0x57db04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57db04) {
            ctx->pc = 0x57DB08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57DB04u;
            // 0x57db08: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x57DB0Cu;
            goto label_57db0c;
        }
    }
    ctx->pc = 0x57DB0Cu;
label_57db0c:
    // 0x57db0c: 0x1812  mflo        $v1
    ctx->pc = 0x57db0cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x57db10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x57DB10u;
    {
        const bool branch_taken_0x57db10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57DB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DB10u;
        // 0x57db14: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57db10) {
            ctx->pc = 0x57DB1Cu;
            goto label_57db1c;
        }
    }
    ctx->pc = 0x57DB18u;
label_57db18:
    // 0x57db18: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x57db18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_57db1c:
    // 0x57db1c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x57db1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x57db20: 0x10c20007  beq         $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x57DB20u;
    {
        const bool branch_taken_0x57db20 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x57DB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DB20u;
        // 0x57db24: 0x8f829374  lw          $v0, -0x6C8C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57db20) {
            ctx->pc = 0x57DB40u;
            goto label_57db40;
        }
    }
    ctx->pc = 0x57DB28u;
    // 0x57db28: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x57db28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x57db2c: 0xc52818  mult        $a1, $a2, $a1
    ctx->pc = 0x57db2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x57db30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57db30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57db34: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x57db34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x57db38: 0xc15ec28  jal         func_57B0A0
    ctx->pc = 0x57DB38u;
    SET_GPR_U32(ctx, 31, 0x57DB40u);
    ctx->pc = 0x57DB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DB38u;
    // 0x57db3c: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57B0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B0A0u, 0x57DB38u, 0x57DB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DB40u;
label_57db40:
    // 0x57db40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57db40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57db44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57db44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57db48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57db48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57db4c: 0x3e00008  jr          $ra
    ctx->pc = 0x57DB4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57DB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DB4Cu;
        // 0x57db50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57DB4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57DB54u;
    // 0x57db54: 0x0  nop
    ctx->pc = 0x57db54u;
    // NOP
}
