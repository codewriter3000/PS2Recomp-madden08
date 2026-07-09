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

// Function: FUN_005c3460
// Address: 0x5c3460 - 0x5c3518
void FUN_005c3460_0x5c3460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c3460_0x5c3460");
#endif

    switch (ctx->pc) {
        case 0x5c3490u: goto label_5c3490;
        case 0x5c3498u: goto label_5c3498;
        default: break;
    }

    ctx->pc = 0x5c3460u;

    // 0x5c3460: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5c3460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5c3464: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5c3464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5c3468: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5c3468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5c346c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5c346cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3470: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5c3470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5c3474: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5c3474u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3478: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5c3478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5c347c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5c347cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c3480: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c3480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c3484: 0x2413003f  addiu       $s3, $zero, 0x3F
    ctx->pc = 0x5c3484u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x5c3488: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5c3488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c348c: 0x0  nop
    ctx->pc = 0x5c348cu;
    // NOP
label_5c3490:
    // 0x5c3490: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C3490u;
    SET_GPR_U32(ctx, 31, 0x5C3498u);
    ctx->pc = 0x5C3494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3490u;
    // 0x5c3494: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C3490u, 0x5C3498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3498u;
label_5c3498:
    // 0x5c3498: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c3498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c349c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x5c349cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5c34a0: 0x8c83031c  lw          $v1, 0x31C($a0)
    ctx->pc = 0x5c34a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x5c34a4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x5c34a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5c34a8: 0x24870150  addiu       $a3, $a0, 0x150
    ctx->pc = 0x5c34a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x5c34ac: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x5c34acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5c34b0: 0x248601b0  addiu       $a2, $a0, 0x1B0
    ctx->pc = 0x5c34b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x5c34b4: 0x1453000f  bne         $v0, $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x5C34B4u;
    {
        const bool branch_taken_0x5c34b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x5C34B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C34B4u;
        // 0x5c34b8: 0x2e05000b  sltiu       $a1, $s0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c34b4) {
            ctx->pc = 0x5C34F4u;
            goto label_5c34f4;
        }
    }
    ctx->pc = 0x5C34BCu;
    // 0x5c34bc: 0xc48101b0  lwc1        $f1, 0x1B0($a0)
    ctx->pc = 0x5c34bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c34c0: 0xa4800150  sh          $zero, 0x150($a0)
    ctx->pc = 0x5c34c0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 336), (uint16_t)GPR_U32(ctx, 0));
    // 0x5c34c4: 0xe4e10008  swc1        $f1, 0x8($a3)
    ctx->pc = 0x5c34c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x5c34c8: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x5c34c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c34cc: 0xe4e0000c  swc1        $f0, 0xC($a3)
    ctx->pc = 0x5c34ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 12), bits); }
    // 0x5c34d0: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x5c34d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x5c34d4: 0xace20010  sw          $v0, 0x10($a3)
    ctx->pc = 0x5c34d4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 2));
    // 0x5c34d8: 0xacc0001c  sw          $zero, 0x1C($a2)
    ctx->pc = 0x5c34d8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 0));
    // 0x5c34dc: 0xa0920214  sb          $s2, 0x214($a0)
    ctx->pc = 0x5c34dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 532), (uint8_t)GPR_U32(ctx, 18));
    // 0x5c34e0: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x5c34e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x5c34e4: 0xac820210  sw          $v0, 0x210($a0)
    ctx->pc = 0x5c34e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 528), GPR_U32(ctx, 2));
    // 0x5c34e8: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x5c34e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x5c34ec: 0xac800208  sw          $zero, 0x208($a0)
    ctx->pc = 0x5c34ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 520), GPR_U32(ctx, 0));
    // 0x5c34f0: 0xac83020c  sw          $v1, 0x20C($a0)
    ctx->pc = 0x5c34f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 524), GPR_U32(ctx, 3));
label_5c34f4:
    // 0x5c34f4: 0x54a0ffe6  bnel        $a1, $zero, . + 4 + (-0x1A << 2)
    ctx->pc = 0x5C34F4u;
    {
        const bool branch_taken_0x5c34f4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c34f4) {
            ctx->pc = 0x5C34F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C34F4u;
            // 0x5c34f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C3490u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c3490;
        }
    }
    ctx->pc = 0x5C34FCu;
    // 0x5c34fc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5c34fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c3500: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5c3500u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c3504: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5c3504u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c3508: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5c3508u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c350c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c350cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c3510: 0x3e00008  jr          $ra
    ctx->pc = 0x5C3510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C3514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3510u;
        // 0x5c3514: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C3510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C3518u;
}
