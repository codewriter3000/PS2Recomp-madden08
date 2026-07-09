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

// Function: FUN_00493968
// Address: 0x493968 - 0x493a28
void FUN_00493968_0x493968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00493968_0x493968");
#endif

    switch (ctx->pc) {
        case 0x4939a0u: goto label_4939a0;
        case 0x4939f4u: goto label_4939f4;
        default: break;
    }

    ctx->pc = 0x493968u;

    // 0x493968: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x493968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x49396c: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x49396cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x493970: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x493970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x493974: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x493974u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493978: 0x58e03  sra         $s1, $a1, 24
    ctx->pc = 0x493978u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 5), 24));
    // 0x49397c: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x49397cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x493980: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x493980u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x493984: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x493984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x493988: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x493988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x49398c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x49398cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x493990: 0x24a5dc70  addiu       $a1, $a1, -0x2390
    ctx->pc = 0x493990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958192));
    // 0x493994: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x493994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493998: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x493998u;
    SET_GPR_U32(ctx, 31, 0x4939A0u);
    ctx->pc = 0x49399Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493998u;
    // 0x49399c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x493998u, 0x4939A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4939A0u;
label_4939a0:
    // 0x4939a0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x4939a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4939a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4939a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4939a8: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4939A8u;
    {
        const bool branch_taken_0x4939a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4939ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4939A8u;
        // 0x4939ac: 0x2410001b  addiu       $s0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4939a8) {
            ctx->pc = 0x4939D4u;
            goto label_4939d4;
        }
    }
    ctx->pc = 0x4939B0u;
    // 0x4939b0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4939B0u;
    {
        const bool branch_taken_0x4939b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4939B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4939B0u;
        // 0x4939b4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4939b0) {
            ctx->pc = 0x4939C8u;
            goto label_4939c8;
        }
    }
    ctx->pc = 0x4939B8u;
    // 0x4939b8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4939B8u;
    {
        const bool branch_taken_0x4939b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4939BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4939B8u;
        // 0x4939bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4939b8) {
            ctx->pc = 0x4939D0u;
            goto label_4939d0;
        }
    }
    ctx->pc = 0x4939C0u;
    // 0x4939c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4939C0u;
    {
        const bool branch_taken_0x4939c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4939c0) {
            ctx->pc = 0x4939D4u;
            goto label_4939d4;
        }
    }
    ctx->pc = 0x4939C8u;
label_4939c8:
    // 0x4939c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4939C8u;
    {
        const bool branch_taken_0x4939c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4939CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4939C8u;
        // 0x4939cc: 0x24100012  addiu       $s0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4939c8) {
            ctx->pc = 0x4939D4u;
            goto label_4939d4;
        }
    }
    ctx->pc = 0x4939D0u;
label_4939d0:
    // 0x4939d0: 0x24100024  addiu       $s0, $zero, 0x24
    ctx->pc = 0x4939d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_4939d4:
    // 0x4939d4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4939d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4939d8: 0x0  nop
    ctx->pc = 0x4939d8u;
    // NOP
    // 0x4939dc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4939dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4939e0: 0x0  nop
    ctx->pc = 0x4939e0u;
    // NOP
    // 0x4939e4: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4939E4u;
    {
        const bool branch_taken_0x4939e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4939E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4939E4u;
        // 0x4939e8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4939e4) {
            ctx->pc = 0x493A10u;
            goto label_493a10;
        }
    }
    ctx->pc = 0x4939ECu;
    // 0x4939ec: 0xc11db18  jal         func_476C60
    ctx->pc = 0x4939ECu;
    SET_GPR_U32(ctx, 31, 0x4939F4u);
    ctx->pc = 0x4939F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4939ECu;
    // 0x4939f0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476C60u, 0x4939ECu, 0x4939F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4939F4u;
label_4939f4:
    // 0x4939f4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4939F4u;
    {
        const bool branch_taken_0x4939f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4939F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4939F4u;
        // 0x4939f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4939f4) {
            ctx->pc = 0x493A10u;
            goto label_493a10;
        }
    }
    ctx->pc = 0x4939FCu;
    // 0x4939fc: 0x2a220021  slti        $v0, $s1, 0x21
    ctx->pc = 0x4939fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x493a00: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x493A00u;
    {
        const bool branch_taken_0x493a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x493a00) {
            ctx->pc = 0x493A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x493A00u;
            // 0x493a04: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x493A0Cu;
            goto label_493a0c;
        }
    }
    ctx->pc = 0x493A08u;
    // 0x493a08: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x493a08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_493a0c:
    // 0x493a0c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x493a0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_493a10:
    // 0x493a10: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x493a10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x493a14: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x493a14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x493a18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x493a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x493a1c: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x493a1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x493a20: 0x3e00008  jr          $ra
    ctx->pc = 0x493A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x493A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493A20u;
        // 0x493a24: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x493A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x493A28u;
}
