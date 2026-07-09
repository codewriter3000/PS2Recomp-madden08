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

// Function: FUN_005cf868
// Address: 0x5cf868 - 0x5cf900
void FUN_005cf868_0x5cf868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cf868_0x5cf868");
#endif

    switch (ctx->pc) {
        case 0x5cf888u: goto label_5cf888;
        case 0x5cf890u: goto label_5cf890;
        case 0x5cf89cu: goto label_5cf89c;
        default: break;
    }

    ctx->pc = 0x5cf868u;

    // 0x5cf868: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5cf868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5cf86c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5cf86cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5cf870: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5cf870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5cf874: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5cf874u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf878: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5cf878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5cf87c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5cf87cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5cf880: 0xc1783fa  jal         func_5E0FE8
    ctx->pc = 0x5CF880u;
    SET_GPR_U32(ctx, 31, 0x5CF888u);
    ctx->pc = 0x5CF884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF880u;
    // 0x5cf884: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FE8u, 0x5CF880u, 0x5CF888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF888u;
label_5cf888:
    // 0x5cf888: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5CF888u;
    SET_GPR_U32(ctx, 31, 0x5CF890u);
    ctx->pc = 0x5CF88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF888u;
    // 0x5cf88c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5CF888u, 0x5CF890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF890u;
label_5cf890:
    // 0x5cf890: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5cf890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf894: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5CF894u;
    SET_GPR_U32(ctx, 31, 0x5CF89Cu);
    ctx->pc = 0x5CF898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF894u;
    // 0x5cf898: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5CF894u, 0x5CF89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF89Cu;
label_5cf89c:
    // 0x5cf89c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5cf89cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cf8a0: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5cf8a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cf8a4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5cf8a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cf8a8: 0x0  nop
    ctx->pc = 0x5cf8a8u;
    // NOP
    // 0x5cf8ac: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x5CF8ACu;
    {
        const bool branch_taken_0x5cf8ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cf8ac) {
            ctx->pc = 0x5CF8B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CF8ACu;
            // 0x5cf8b0: 0x8e2201c8  lw          $v0, 0x1C8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CF8C8u;
            goto label_5cf8c8;
        }
    }
    ctx->pc = 0x5CF8B4u;
    // 0x5cf8b4: 0x86030014  lh          $v1, 0x14($s0)
    ctx->pc = 0x5cf8b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5cf8b8: 0x2402ff9c  addiu       $v0, $zero, -0x64
    ctx->pc = 0x5cf8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x5cf8bc: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CF8BCu;
    {
        const bool branch_taken_0x5cf8bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5cf8bc) {
            ctx->pc = 0x5CF8C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CF8BCu;
            // 0x5cf8c0: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CF8D0u;
            goto label_5cf8d0;
        }
    }
    ctx->pc = 0x5CF8C4u;
    // 0x5cf8c4: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x5cf8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
label_5cf8c8:
    // 0x5cf8c8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x5cf8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x5cf8cc: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x5cf8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_5cf8d0:
    // 0x5cf8d0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CF8D0u;
    {
        const bool branch_taken_0x5cf8d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CF8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF8D0u;
        // 0x5cf8d4: 0xa6000014  sh          $zero, 0x14($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf8d0) {
            ctx->pc = 0x5CF8E8u;
            goto label_5cf8e8;
        }
    }
    ctx->pc = 0x5CF8D8u;
    // 0x5cf8d8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x5cf8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x5cf8dc: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x5cf8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x5cf8e0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5cf8e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cf8e4: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x5cf8e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
label_5cf8e8:
    // 0x5cf8e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5cf8e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5cf8ec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5cf8ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5cf8f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5cf8f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cf8f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5cf8f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cf8f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5CF8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CF8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF8F8u;
        // 0x5cf8fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CF8F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CF900u;
}
