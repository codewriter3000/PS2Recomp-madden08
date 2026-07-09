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

// Function: FUN_007533d8
// Address: 0x7533d8 - 0x753500
void FUN_007533d8_0x7533d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007533d8_0x7533d8");
#endif

    switch (ctx->pc) {
        case 0x753410u: goto label_753410;
        case 0x753418u: goto label_753418;
        case 0x753428u: goto label_753428;
        case 0x753438u: goto label_753438;
        case 0x753444u: goto label_753444;
        default: break;
    }

    ctx->pc = 0x7533d8u;

    // 0x7533d8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7533d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7533dc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7533dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7533e0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7533e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7533e4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7533e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7533e8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7533e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7533ec: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x7533ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7533f0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7533f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7533f4: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x7533f4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7533f8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7533f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7533fc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x7533fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x753400: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x753400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x753404: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x753404u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x753408: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x753408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x75340c: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x75340cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_753410:
    // 0x753410: 0xc1f47b8  jal         func_7D1EE0
    ctx->pc = 0x753410u;
    SET_GPR_U32(ctx, 31, 0x753418u);
    ctx->pc = 0x753414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753410u;
    // 0x753414: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1EE0u, 0x753410u, 0x753418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753418u;
label_753418:
    // 0x753418: 0x1675002c  bne         $s3, $s5, . + 4 + (0x2C << 2)
    ctx->pc = 0x753418u;
    {
        const bool branch_taken_0x753418 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 21));
        ctx->pc = 0x75341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753418u;
        // 0x75341c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x753418) {
            ctx->pc = 0x7534CCu;
            goto label_7534cc;
        }
    }
    ctx->pc = 0x753420u;
    // 0x753420: 0xc1f47dc  jal         func_7D1F70
    ctx->pc = 0x753420u;
    SET_GPR_U32(ctx, 31, 0x753428u);
    ctx->pc = 0x7D1F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1F70u, 0x753420u, 0x753428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753428u;
label_753428:
    // 0x753428: 0x50400029  beql        $v0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x753428u;
    {
        const bool branch_taken_0x753428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x753428) {
            ctx->pc = 0x75342Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x753428u;
            // 0x75342c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7534D0u;
            goto label_7534d0;
        }
    }
    ctx->pc = 0x753430u;
    // 0x753430: 0xc1f45f4  jal         func_7D17D0
    ctx->pc = 0x753430u;
    SET_GPR_U32(ctx, 31, 0x753438u);
    ctx->pc = 0x753434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753430u;
    // 0x753434: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D17D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D17D0u, 0x753430u, 0x753438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753438u;
label_753438:
    // 0x753438: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x753438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75343c: 0xc1f466a  jal         func_7D19A8
    ctx->pc = 0x75343Cu;
    SET_GPR_U32(ctx, 31, 0x753444u);
    ctx->pc = 0x753440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75343Cu;
    // 0x753440: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D19A8u, 0x75343Cu, 0x753444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753444u;
label_753444:
    // 0x753444: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x753444u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x753448: 0x8c6330e8  lw          $v1, 0x30E8($v1)
    ctx->pc = 0x753448u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9130E8u));
    // 0x75344c: 0x26450008  addiu       $a1, $s2, 0x8
    ctx->pc = 0x75344cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x753450: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x753450u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x753454: 0x9084f56b  lbu         $a0, -0xA95($a0)
    ctx->pc = 0x753454u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x90F56Bu));
    // 0x753458: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x753458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x75345c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x75345cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x753460: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x753460u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x753464: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x753464u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x753468: 0x54800018  bnel        $a0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x753468u;
    {
        const bool branch_taken_0x753468 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x753468) {
            ctx->pc = 0x75346Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x753468u;
            // 0x75346c: 0xa39455d8  sb          $s4, 0x55D8($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 21976), (uint8_t)GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7534CCu;
            goto label_7534cc;
        }
    }
    ctx->pc = 0x753470u;
    // 0x753470: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x753470u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x753474: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x753474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x753478: 0x9042f56c  lbu         $v0, -0xA94($v0)
    ctx->pc = 0x753478u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90F56Cu));
    // 0x75347c: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x75347cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x753480: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x753480u;
    {
        const bool branch_taken_0x753480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x753480) {
            ctx->pc = 0x753484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x753480u;
            // 0x753484: 0xa39455d8  sb          $s4, 0x55D8($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 21976), (uint8_t)GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7534CCu;
            goto label_7534cc;
        }
    }
    ctx->pc = 0x753488u;
    // 0x753488: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x753488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x75348c: 0x9042f56e  lbu         $v0, -0xA92($v0)
    ctx->pc = 0x75348cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90F56Eu));
    // 0x753490: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x753490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x753494: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x753494u;
    {
        const bool branch_taken_0x753494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x753494) {
            ctx->pc = 0x753498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x753494u;
            // 0x753498: 0xa39455d8  sb          $s4, 0x55D8($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 21976), (uint8_t)GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7534CCu;
            goto label_7534cc;
        }
    }
    ctx->pc = 0x75349Cu;
    // 0x75349c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x75349cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7534a0: 0x9042f56f  lbu         $v0, -0xA91($v0)
    ctx->pc = 0x7534a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90F56Fu));
    // 0x7534a4: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x7534a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x7534a8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7534A8u;
    {
        const bool branch_taken_0x7534a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7534a8) {
            ctx->pc = 0x7534ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7534A8u;
            // 0x7534ac: 0xa39455d8  sb          $s4, 0x55D8($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 21976), (uint8_t)GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7534CCu;
            goto label_7534cc;
        }
    }
    ctx->pc = 0x7534B0u;
    // 0x7534b0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7534b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7534b4: 0x9042f56d  lbu         $v0, -0xA93($v0)
    ctx->pc = 0x7534b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90F56Du));
    // 0x7534b8: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x7534b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x7534bc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7534BCu;
    {
        const bool branch_taken_0x7534bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7534bc) {
            ctx->pc = 0x7534C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7534BCu;
            // 0x7534c0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7534D0u;
            goto label_7534d0;
        }
    }
    ctx->pc = 0x7534C4u;
    // 0x7534c4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7534c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7534c8: 0xa0342d48  sb          $s4, 0x2D48($at)
    ctx->pc = 0x7534c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x912D48u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912D48u, _value); } while (0);
label_7534cc:
    // 0x7534cc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7534ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7534d0:
    // 0x7534d0: 0x2e220009  sltiu       $v0, $s1, 0x9
    ctx->pc = 0x7534d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x7534d4: 0x1440ffce  bnez        $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x7534D4u;
    {
        const bool branch_taken_0x7534d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7534D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7534D4u;
        // 0x7534d8: 0x323000ff  andi        $s0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7534d4) {
            ctx->pc = 0x753410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_753410;
        }
    }
    ctx->pc = 0x7534DCu;
    // 0x7534dc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7534dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7534e0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7534e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7534e4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7534e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7534e8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7534e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7534ec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7534ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7534f0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7534f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7534f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7534f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7534f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7534F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7534FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7534F8u;
        // 0x7534fc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7534F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x753500u;
}
