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

// Function: FUN_00632890
// Address: 0x632890 - 0x632938
void FUN_00632890_0x632890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00632890_0x632890");
#endif

    switch (ctx->pc) {
        case 0x6328b8u: goto label_6328b8;
        case 0x6328d4u: goto label_6328d4;
        case 0x632918u: goto label_632918;
        default: break;
    }

    ctx->pc = 0x632890u;

    // 0x632890: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x632890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x632894: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x632894u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x632898: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x632898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x63289c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x63289cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6328a0: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x6328a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x6328a4: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x6328a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x6328a8: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x6328a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x6328ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6328acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6328b0: 0xc1d0824  jal         func_742090
    ctx->pc = 0x6328B0u;
    SET_GPR_U32(ctx, 31, 0x6328B8u);
    ctx->pc = 0x6328B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6328B0u;
    // 0x6328b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742090u, 0x6328B0u, 0x6328B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6328B8u;
label_6328b8:
    // 0x6328b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6328b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6328bc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x6328bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6328c0: 0xa2020011  sb          $v0, 0x11($s0)
    ctx->pc = 0x6328c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x6328c4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x6328c4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x6328c8: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x6328c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x6328cc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x6328CCu;
    SET_GPR_U32(ctx, 31, 0x6328D4u);
    ctx->pc = 0x6328D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6328CCu;
    // 0x6328d0: 0x8c6401d0  lw          $a0, 0x1D0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x6328CCu, 0x6328D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6328D4u;
label_6328d4:
    // 0x6328d4: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x6328d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x6328d8: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x6328d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x6328dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6328dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6328e0: 0x3c040007  lui         $a0, 0x7
    ctx->pc = 0x6328e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)7 << 16));
    // 0x6328e4: 0x34841c71  ori         $a0, $a0, 0x1C71
    ctx->pc = 0x6328e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)7281);
    // 0x6328e8: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x6328e8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x6328ec: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6328ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x6328f0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x6328f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x6328f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6328f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6328f8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x6328f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6328fc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6328FCu;
    {
        const bool branch_taken_0x6328fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x632900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6328FCu;
        // 0x632900: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6328fc) {
            ctx->pc = 0x632924u;
            goto label_632924;
        }
    }
    ctx->pc = 0x632904u;
    // 0x632904: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x632904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x632908: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x632908u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x63290c: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x63290cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x632910: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x632910u;
    SET_GPR_U32(ctx, 31, 0x632918u);
    ctx->pc = 0x632914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632910u;
    // 0x632914: 0x8c45031c  lw          $a1, 0x31C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x632910u, 0x632918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632918u;
label_632918:
    // 0x632918: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x632918u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x63291c: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x63291Cu;
    {
        const bool branch_taken_0x63291c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x63291c) {
            ctx->pc = 0x632920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63291Cu;
            // 0x632920: 0xa2000011  sb          $zero, 0x11($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x632924u;
            goto label_632924;
        }
    }
    ctx->pc = 0x632924u;
label_632924:
    // 0x632924: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x632924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x632928: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x632928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x63292c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x63292cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x632930: 0x3e00008  jr          $ra
    ctx->pc = 0x632930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x632934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632930u;
        // 0x632934: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x632930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x632938u;
}
