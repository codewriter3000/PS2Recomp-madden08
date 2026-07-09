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

// Function: FUN_0069b468
// Address: 0x69b468 - 0x69b4f8
void FUN_0069b468_0x69b468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069b468_0x69b468");
#endif

    switch (ctx->pc) {
        case 0x69b4a0u: goto label_69b4a0;
        case 0x69b4a8u: goto label_69b4a8;
        case 0x69b4bcu: goto label_69b4bc;
        default: break;
    }

    ctx->pc = 0x69b468u;

    // 0x69b468: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69b468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69b46c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x69b46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x69b470: 0x9784b24c  lhu         $a0, -0x4DB4($gp)
    ctx->pc = 0x69b470u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294947404)));
    // 0x69b474: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x69b474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x69b478: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x69b478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x69b47c: 0x2442bb08  addiu       $v0, $v0, -0x44F8
    ctx->pc = 0x69b47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949640));
    // 0x69b480: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x69b480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x69b484: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69b484u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69b488: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x69b488u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86BB0Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86BB0Cu, _value); } while (0);
    // 0x69b48c: 0x24a5f658  addiu       $a1, $a1, -0x9A8
    ctx->pc = 0x69b48cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964824));
    // 0x69b490: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x69b490u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b494: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69b494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b498: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x69B498u;
    SET_GPR_U32(ctx, 31, 0x69B4A0u);
    ctx->pc = 0x69B49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B498u;
    // 0x69b49c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x69B498u, 0x69B4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B4A0u;
label_69b4a0:
    // 0x69b4a0: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x69B4A0u;
    SET_GPR_U32(ctx, 31, 0x69B4A8u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x69B4A0u, 0x69B4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B4A8u;
label_69b4a8:
    // 0x69b4a8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x69b4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69b4ac: 0x3c065554  lui         $a2, 0x5554
    ctx->pc = 0x69b4acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21844 << 16));
    // 0x69b4b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x69b4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b4b4: 0xc1b61e4  jal         func_6D8790
    ctx->pc = 0x69B4B4u;
    SET_GPR_U32(ctx, 31, 0x69B4BCu);
    ctx->pc = 0x69B4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B4B4u;
    // 0x69b4b8: 0x34c65554  ori         $a2, $a2, 0x5554 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21844);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8790u, 0x69B4B4u, 0x69B4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B4BCu;
label_69b4bc:
    // 0x69b4bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x69b4bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b4c0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x69b4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x69b4c4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x69b4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69b4c8: 0x10440008  beq         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x69B4C8u;
    {
        const bool branch_taken_0x69b4c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x69B4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B4C8u;
        // 0x69b4cc: 0x31082  srl         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b4c8) {
            ctx->pc = 0x69B4ECu;
            goto label_69b4ec;
        }
    }
    ctx->pc = 0x69B4D0u;
    // 0x69b4d0: 0x64001b  divu        $zero, $v1, $a0
    ctx->pc = 0x69b4d0u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x69b4d4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x69b4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x69b4d8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x69B4D8u;
    {
        const bool branch_taken_0x69b4d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x69b4d8) {
            ctx->pc = 0x69B4DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69B4D8u;
            // 0x69b4dc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x69B4E0u;
            goto label_69b4e0;
        }
    }
    ctx->pc = 0x69B4E0u;
label_69b4e0:
    // 0x69b4e0: 0x1012  mflo        $v0
    ctx->pc = 0x69b4e0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x69b4e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x69B4E4u;
    {
        const bool branch_taken_0x69b4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B4E4u;
        // 0x69b4e8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b4e4) {
            ctx->pc = 0x69B4F0u;
            goto label_69b4f0;
        }
    }
    ctx->pc = 0x69B4ECu;
label_69b4ec:
    // 0x69b4ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x69b4ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_69b4f0:
    // 0x69b4f0: 0x3e00008  jr          $ra
    ctx->pc = 0x69B4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69B4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B4F0u;
        // 0x69b4f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69B4F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69B4F8u;
}
