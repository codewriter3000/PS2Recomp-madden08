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

// Function: sub_00629458
// Address: 0x629458 - 0x629528
void sub_00629458_0x629458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00629458_0x629458");
#endif

    switch (ctx->pc) {
        case 0x62946cu: goto label_62946c;
        case 0x629474u: goto label_629474;
        case 0x629488u: goto label_629488;
        case 0x6294bcu: goto label_6294bc;
        case 0x6294ccu: goto label_6294cc;
        case 0x6294e8u: goto label_6294e8;
        default: break;
    }

    ctx->pc = 0x629458u;

    // 0x629458: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x629458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x62945c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x62945cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x629460: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x629460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x629464: 0xc147480  jal         func_51D200
    ctx->pc = 0x629464u;
    SET_GPR_U32(ctx, 31, 0x62946Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x629464u, 0x62946Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62946Cu;
label_62946c:
    // 0x62946c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x62946Cu;
    SET_GPR_U32(ctx, 31, 0x629474u);
    ctx->pc = 0x629470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62946Cu;
    // 0x629470: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x62946Cu, 0x629474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629474u;
label_629474:
    // 0x629474: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629478: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x629478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62947c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x62947cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x629480: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x629480u;
    SET_GPR_U32(ctx, 31, 0x629488u);
    ctx->pc = 0x629484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x629480u;
    // 0x629484: 0x9045000a  lbu         $a1, 0xA($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x629480u, 0x629488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629488u;
label_629488:
    // 0x629488: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x629488u;
    {
        const bool branch_taken_0x629488 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x629488) {
            ctx->pc = 0x6294C4u;
            goto label_6294c4;
        }
    }
    ctx->pc = 0x629490u;
    // 0x629490: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x629490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x629494: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x629494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x629498: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x629498u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x62949c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62949cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6294a0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x6294a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x6294a4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x6294a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6294a8: 0x0  nop
    ctx->pc = 0x6294a8u;
    // NOP
    // 0x6294ac: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x6294ACu;
    {
        const bool branch_taken_0x6294ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6294ac) {
            ctx->pc = 0x6294C4u;
            goto label_6294c4;
        }
    }
    ctx->pc = 0x6294B4u;
    // 0x6294b4: 0xc18a30e  jal         func_628C38
    ctx->pc = 0x6294B4u;
    SET_GPR_U32(ctx, 31, 0x6294BCu);
    ctx->pc = 0x628C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x628C38u, 0x6294B4u, 0x6294BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6294BCu;
label_6294bc:
    // 0x6294bc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6294BCu;
    {
        const bool branch_taken_0x6294bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6294C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6294BCu;
        // 0x6294c0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6294bc) {
            ctx->pc = 0x629518u;
            goto label_629518;
        }
    }
    ctx->pc = 0x6294C4u;
label_6294c4:
    // 0x6294c4: 0xc18a298  jal         func_628A60
    ctx->pc = 0x6294C4u;
    SET_GPR_U32(ctx, 31, 0x6294CCu);
    ctx->pc = 0x628A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x628A60u, 0x6294C4u, 0x6294CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6294CCu;
label_6294cc:
    // 0x6294cc: 0x8f849cec  lw          $a0, -0x6314($gp)
    ctx->pc = 0x6294ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x6294d0: 0x84820010  lh          $v0, 0x10($a0)
    ctx->pc = 0x6294d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x6294d4: 0x1840000f  blez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6294D4u;
    {
        const bool branch_taken_0x6294d4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x6294D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6294D4u;
        // 0x6294d8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6294d4) {
            ctx->pc = 0x629514u;
            goto label_629514;
        }
    }
    ctx->pc = 0x6294DCu;
    // 0x6294dc: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x6294dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x6294e0: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x6294e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x6294e4: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x6294e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
label_6294e8:
    // 0x6294e8: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x6294e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x6294ec: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x6294ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6294f0: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x6294f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6294f4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6294f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6294f8: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x6294f8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x6294fc: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x6294fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
    // 0x629500: 0x8f849cec  lw          $a0, -0x6314($gp)
    ctx->pc = 0x629500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629504: 0x84820010  lh          $v0, 0x10($a0)
    ctx->pc = 0x629504u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x629508: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x629508u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62950c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x62950Cu;
    {
        const bool branch_taken_0x62950c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x629510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62950Cu;
        // 0x629510: 0xa62821  addu        $a1, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62950c) {
            ctx->pc = 0x6294E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6294e8;
        }
    }
    ctx->pc = 0x629514u;
label_629514:
    // 0x629514: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x629514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_629518:
    // 0x629518: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x629518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x62951c: 0x3e00008  jr          $ra
    ctx->pc = 0x62951Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x629520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62951Cu;
        // 0x629520: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62951Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x629524u;
    // 0x629524: 0x0  nop
    ctx->pc = 0x629524u;
    // NOP
}
