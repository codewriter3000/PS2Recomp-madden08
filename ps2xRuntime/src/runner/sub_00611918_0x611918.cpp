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

// Function: sub_00611918
// Address: 0x611918 - 0x611a30
void sub_00611918_0x611918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00611918_0x611918");
#endif

    switch (ctx->pc) {
        case 0x61193cu: goto label_61193c;
        case 0x611944u: goto label_611944;
        case 0x611978u: goto label_611978;
        case 0x6119d8u: goto label_6119d8;
        default: break;
    }

    ctx->pc = 0x611918u;

    // 0x611918: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x611918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x61191c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x61191cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x611920: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x611920u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x611924: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x611924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x611928: 0x24a50a10  addiu       $a1, $a1, 0xA10
    ctx->pc = 0x611928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2576));
    // 0x61192c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x61192cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x611930: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x611930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x611934: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x611934u;
    SET_GPR_U32(ctx, 31, 0x61193Cu);
    ctx->pc = 0x611938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611934u;
    // 0x611938: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x611934u, 0x61193Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61193Cu;
label_61193c:
    // 0x61193c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61193Cu;
    SET_GPR_U32(ctx, 31, 0x611944u);
    ctx->pc = 0x611940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61193Cu;
    // 0x611940: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61193Cu, 0x611944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611944u;
label_611944:
    // 0x611944: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x611944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x611948: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x611948u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x61194c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x61194cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x611950: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x611950u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x611954: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x611954u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x611958: 0x0  nop
    ctx->pc = 0x611958u;
    // NOP
    // 0x61195c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x61195cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x611960: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x611960u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x611964: 0x0  nop
    ctx->pc = 0x611964u;
    // NOP
    // 0x611968: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x611968u;
    {
        const bool branch_taken_0x611968 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611968u;
        // 0x61196c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611968) {
            ctx->pc = 0x6119D0u;
            goto label_6119d0;
        }
    }
    ctx->pc = 0x611970u;
    // 0x611970: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x611970u;
    SET_GPR_U32(ctx, 31, 0x611978u);
    ctx->pc = 0x611974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611970u;
    // 0x611974: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x611970u, 0x611978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611978u;
label_611978:
    // 0x611978: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x611978u;
    {
        const bool branch_taken_0x611978 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x61197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611978u;
        // 0x61197c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611978) {
            ctx->pc = 0x611994u;
            goto label_611994;
        }
    }
    ctx->pc = 0x611980u;
    // 0x611980: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x611980u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x611984: 0x0  nop
    ctx->pc = 0x611984u;
    // NOP
    // 0x611988: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x611988u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x61198c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x61198Cu;
    {
        const bool branch_taken_0x61198c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x61198c) {
            ctx->pc = 0x6119ACu;
            goto label_6119ac;
        }
    }
    ctx->pc = 0x611994u;
label_611994:
    // 0x611994: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x611994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x611998: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x611998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x61199c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x61199cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6119a0: 0x0  nop
    ctx->pc = 0x6119a0u;
    // NOP
    // 0x6119a4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x6119a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x6119a8: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x6119a8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_6119ac:
    // 0x6119ac: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x6119acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x6119b0: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x6119b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x6119b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6119b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6119b8: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x6119b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x6119bc: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x6119bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x6119c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6119c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6119c4: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x6119c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x6119c8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6119C8u;
    {
        const bool branch_taken_0x6119c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6119CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6119C8u;
        // 0x6119cc: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6119c8) {
            ctx->pc = 0x611A20u;
            goto label_611a20;
        }
    }
    ctx->pc = 0x6119D0u;
label_6119d0:
    // 0x6119d0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x6119D0u;
    SET_GPR_U32(ctx, 31, 0x6119D8u);
    ctx->pc = 0x6119D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6119D0u;
    // 0x6119d4: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x6119D0u, 0x6119D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6119D8u;
label_6119d8:
    // 0x6119d8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6119D8u;
    {
        const bool branch_taken_0x6119d8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6119DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6119D8u;
        // 0x6119dc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6119d8) {
            ctx->pc = 0x6119F4u;
            goto label_6119f4;
        }
    }
    ctx->pc = 0x6119E0u;
    // 0x6119e0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6119e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6119e4: 0x0  nop
    ctx->pc = 0x6119e4u;
    // NOP
    // 0x6119e8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6119e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6119ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6119ECu;
    {
        const bool branch_taken_0x6119ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6119ec) {
            ctx->pc = 0x611A0Cu;
            goto label_611a0c;
        }
    }
    ctx->pc = 0x6119F4u;
label_6119f4:
    // 0x6119f4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6119f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x6119f8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6119f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6119fc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6119fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x611a00: 0x0  nop
    ctx->pc = 0x611a00u;
    // NOP
    // 0x611a04: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x611a04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x611a08: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x611a08u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_611a0c:
    // 0x611a0c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x611a0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x611a10: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x611a10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x611a14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x611a14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x611a18: 0x0  nop
    ctx->pc = 0x611a18u;
    // NOP
    // 0x611a1c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x611a1cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_611a20:
    // 0x611a20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x611a20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x611a24: 0x3e00008  jr          $ra
    ctx->pc = 0x611A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x611A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611A24u;
        // 0x611a28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x611A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x611A2Cu;
    // 0x611a2c: 0x0  nop
    ctx->pc = 0x611a2cu;
    // NOP
}
