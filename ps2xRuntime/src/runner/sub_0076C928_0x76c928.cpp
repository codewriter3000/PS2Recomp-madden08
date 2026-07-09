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

// Function: sub_0076C928
// Address: 0x76c928 - 0x76c9d0
void sub_0076C928_0x76c928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076C928_0x76c928");
#endif

    switch (ctx->pc) {
        case 0x76c950u: goto label_76c950;
        case 0x76c95cu: goto label_76c95c;
        case 0x76c970u: goto label_76c970;
        default: break;
    }

    ctx->pc = 0x76c928u;

    // 0x76c928: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x76c928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x76c92c: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x76c92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x76c930: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x76c930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x76c934: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76c934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c938: 0x920300fd  lbu         $v1, 0xFD($s0)
    ctx->pc = 0x76c938u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 253)));
    // 0x76c93c: 0x920200fe  lbu         $v0, 0xFE($s0)
    ctx->pc = 0x76c93cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 254)));
    // 0x76c940: 0x5062001f  beql        $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x76C940u;
    {
        const bool branch_taken_0x76c940 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x76c940) {
            ctx->pc = 0x76C944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76C940u;
            // 0x76c944: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76C9C0u;
            goto label_76c9c0;
        }
    }
    ctx->pc = 0x76C948u;
    // 0x76c948: 0xc12ba5e  jal         func_4AE978
    ctx->pc = 0x76C948u;
    SET_GPR_U32(ctx, 31, 0x76C950u);
    ctx->pc = 0x76C94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C948u;
    // 0x76c94c: 0x260400fc  addiu       $a0, $s0, 0xFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 252));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE978u, 0x76C948u, 0x76C950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C950u;
label_76c950:
    // 0x76c950: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x76c950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c954: 0xc1d7110  jal         func_75C440
    ctx->pc = 0x76C954u;
    SET_GPR_U32(ctx, 31, 0x76C95Cu);
    ctx->pc = 0x76C958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C954u;
    // 0x76c958: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75C440u, 0x76C954u, 0x76C95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C95Cu;
label_76c95c:
    // 0x76c95c: 0x3c014580  lui         $at, 0x4580
    ctx->pc = 0x76c95cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17792 << 16));
    // 0x76c960: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x76c960u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x76c964: 0x26040e10  addiu       $a0, $s0, 0xE10
    ctx->pc = 0x76c964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3600));
    // 0x76c968: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x76c968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c96c: 0x2406003f  addiu       $a2, $zero, 0x3F
    ctx->pc = 0x76c96cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_76c970:
    // 0x76c970: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x76c970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x76c974: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x76c974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x76c978: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x76c978u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x76c97c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x76c97cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x76c980: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x76c980u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x76c984: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x76c984u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x76c988: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x76c988u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x76c98c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x76c98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x76c990: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x76c990u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x76c994: 0x4c1fff6  bgez        $a2, . + 4 + (-0xA << 2)
    ctx->pc = 0x76C994u;
    {
        const bool branch_taken_0x76c994 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x76C998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C994u;
        // 0x76c998: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76c994) {
            ctx->pc = 0x76C970u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76c970;
        }
    }
    ctx->pc = 0x76C99Cu;
    // 0x76c99c: 0x920200ff  lbu         $v0, 0xFF($s0)
    ctx->pc = 0x76c99cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 255)));
    // 0x76c9a0: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x76c9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x76c9a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x76c9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x76c9a8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x76c9a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x76c9ac: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x76C9ACu;
    {
        const bool branch_taken_0x76c9ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x76C9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C9ACu;
        // 0x76c9b0: 0xa20200ff  sb          $v0, 0xFF($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 255), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76c9ac) {
            ctx->pc = 0x76C9BCu;
            goto label_76c9bc;
        }
    }
    ctx->pc = 0x76C9B4u;
    // 0x76c9b4: 0x920200fe  lbu         $v0, 0xFE($s0)
    ctx->pc = 0x76c9b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 254)));
    // 0x76c9b8: 0xa20200fd  sb          $v0, 0xFD($s0)
    ctx->pc = 0x76c9b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 253), (uint8_t)GPR_U32(ctx, 2));
label_76c9bc:
    // 0x76c9bc: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x76c9bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_76c9c0:
    // 0x76c9c0: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x76c9c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x76c9c4: 0x3e00008  jr          $ra
    ctx->pc = 0x76C9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76C9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C9C4u;
        // 0x76c9c8: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76C9C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76C9CCu;
    // 0x76c9cc: 0x0  nop
    ctx->pc = 0x76c9ccu;
    // NOP
}
