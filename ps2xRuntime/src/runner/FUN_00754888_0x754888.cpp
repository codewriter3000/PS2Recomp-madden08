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

// Function: FUN_00754888
// Address: 0x754888 - 0x75498c
void FUN_00754888_0x754888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00754888_0x754888");
#endif

    switch (ctx->pc) {
        case 0x7548c0u: goto label_7548c0;
        case 0x7548dcu: goto label_7548dc;
        default: break;
    }

    ctx->pc = 0x754888u;

    // 0x754888: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x754888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x75488c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x75488cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x754890: 0x10a20014  beq         $a1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x754890u;
    {
        const bool branch_taken_0x754890 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x754894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754890u;
        // 0x754894: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754890) {
            ctx->pc = 0x7548E4u;
            goto label_7548e4;
        }
    }
    ctx->pc = 0x754898u;
    // 0x754898: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x754898u;
    {
        const bool branch_taken_0x754898 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x75489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754898u;
        // 0x75489c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754898) {
            ctx->pc = 0x7548B8u;
            goto label_7548b8;
        }
    }
    ctx->pc = 0x7548A0u;
    // 0x7548a0: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7548A0u;
    {
        const bool branch_taken_0x7548a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7548A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7548A0u;
        // 0x7548a4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7548a0) {
            ctx->pc = 0x7548D0u;
            goto label_7548d0;
        }
    }
    ctx->pc = 0x7548A8u;
    // 0x7548a8: 0x10a20033  beq         $a1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x7548A8u;
    {
        const bool branch_taken_0x7548a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7548ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7548A8u;
        // 0x7548ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7548a8) {
            ctx->pc = 0x754978u;
            goto label_754978;
        }
    }
    ctx->pc = 0x7548B0u;
    // 0x7548b0: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x7548B0u;
    {
        const bool branch_taken_0x7548b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7548B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7548B0u;
        // 0x7548b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7548b0) {
            ctx->pc = 0x754984u;
            goto label_754984;
        }
    }
    ctx->pc = 0x7548B8u;
label_7548b8:
    // 0x7548b8: 0xc1d4f76  jal         func_753DD8
    ctx->pc = 0x7548B8u;
    SET_GPR_U32(ctx, 31, 0x7548C0u);
    ctx->pc = 0x753DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753DD8u, 0x7548B8u, 0x7548C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7548C0u;
label_7548c0:
    // 0x7548c0: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x7548C0u;
    {
        const bool branch_taken_0x7548c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7548C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7548C0u;
        // 0x7548c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7548c0) {
            ctx->pc = 0x754980u;
            goto label_754980;
        }
    }
    ctx->pc = 0x7548C8u;
    // 0x7548c8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x7548C8u;
    {
        const bool branch_taken_0x7548c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7548CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7548C8u;
        // 0x7548cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7548c8) {
            ctx->pc = 0x754980u;
            goto label_754980;
        }
    }
    ctx->pc = 0x7548D0u;
label_7548d0:
    // 0x7548d0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7548d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7548d4: 0xc1d51b2  jal         func_7546C8
    ctx->pc = 0x7548D4u;
    SET_GPR_U32(ctx, 31, 0x7548DCu);
    ctx->pc = 0x7548D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7548D4u;
    // 0x7548d8: 0x24070017  addiu       $a3, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7546C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7546C8u, 0x7548D4u, 0x7548DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7548DCu;
label_7548dc:
    // 0x7548dc: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x7548DCu;
    {
        const bool branch_taken_0x7548dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7548E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7548DCu;
        // 0x7548e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7548dc) {
            ctx->pc = 0x754980u;
            goto label_754980;
        }
    }
    ctx->pc = 0x7548E4u;
label_7548e4:
    // 0x7548e4: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7548e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7548e8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7548E8u;
    {
        const bool branch_taken_0x7548e8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7548ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7548E8u;
        // 0x7548ec: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7548e8) {
            ctx->pc = 0x754904u;
            goto label_754904;
        }
    }
    ctx->pc = 0x7548F0u;
    // 0x7548f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7548f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7548f4: 0x0  nop
    ctx->pc = 0x7548f4u;
    // NOP
    // 0x7548f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7548f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7548fc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7548FCu;
    {
        const bool branch_taken_0x7548fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7548FCu;
        // 0x754900: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7548fc) {
            ctx->pc = 0x754920u;
            goto label_754920;
        }
    }
    ctx->pc = 0x754904u;
label_754904:
    // 0x754904: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x754904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x754908: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x754908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x75490c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x75490cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x754910: 0x0  nop
    ctx->pc = 0x754910u;
    // NOP
    // 0x754914: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x754914u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x754918: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x754918u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x75491c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x75491cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_754920:
    // 0x754920: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x754920u;
    {
        const bool branch_taken_0x754920 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x754924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754920u;
        // 0x754924: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754920) {
            ctx->pc = 0x75493Cu;
            goto label_75493c;
        }
    }
    ctx->pc = 0x754928u;
    // 0x754928: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x754928u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75492c: 0x0  nop
    ctx->pc = 0x75492cu;
    // NOP
    // 0x754930: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x754930u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x754934: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x754934u;
    {
        const bool branch_taken_0x754934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x754934) {
            ctx->pc = 0x754954u;
            goto label_754954;
        }
    }
    ctx->pc = 0x75493Cu;
label_75493c:
    // 0x75493c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x75493cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x754940: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x754940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x754944: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x754944u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x754948: 0x0  nop
    ctx->pc = 0x754948u;
    // NOP
    // 0x75494c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x75494cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x754950: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x754950u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_754954:
    // 0x754954: 0x0  nop
    ctx->pc = 0x754954u;
    // NOP
    // 0x754958: 0x0  nop
    ctx->pc = 0x754958u;
    // NOP
    // 0x75495c: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x75495cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
    // 0x754960: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x754960u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x754964: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x754964u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x754968: 0x0  nop
    ctx->pc = 0x754968u;
    // NOP
    // 0x75496c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x75496cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x754970: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x754970u;
    {
        const bool branch_taken_0x754970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754970u;
        // 0x754974: 0xe4800028  swc1        $f0, 0x28($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x754970) {
            ctx->pc = 0x75497Cu;
            goto label_75497c;
        }
    }
    ctx->pc = 0x754978u;
label_754978:
    // 0x754978: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x754978u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_75497c:
    // 0x75497c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x75497cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_754980:
    // 0x754980: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x754980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_754984:
    // 0x754984: 0x3e00008  jr          $ra
    ctx->pc = 0x754984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x754988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754984u;
        // 0x754988: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x754984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75498Cu;
}
