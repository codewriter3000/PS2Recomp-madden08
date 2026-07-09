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

// Function: FUN_007af550
// Address: 0x7af550 - 0x7af618
void FUN_007af550_0x7af550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007af550_0x7af550");
#endif

    switch (ctx->pc) {
        case 0x7af580u: goto label_7af580;
        case 0x7af59cu: goto label_7af59c;
        case 0x7af5b8u: goto label_7af5b8;
        case 0x7af5d0u: goto label_7af5d0;
        case 0x7af5e8u: goto label_7af5e8;
        case 0x7af600u: goto label_7af600;
        case 0x7af608u: goto label_7af608;
        default: break;
    }

    ctx->pc = 0x7af550u;

    // 0x7af550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7af550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7af554: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7af554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7af558: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7af558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7af55c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7af55cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7af560: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x7af560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x7af564: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x7AF564u;
    {
        const bool branch_taken_0x7af564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AF568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF564u;
        // 0x7af568: 0x2605004c  addiu       $a1, $s0, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7af564) {
            ctx->pc = 0x7AF608u;
            goto label_7af608;
        }
    }
    ctx->pc = 0x7AF56Cu;
    // 0x7af56c: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x7af56cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7af570: 0x2604003c  addiu       $a0, $s0, 0x3C
    ctx->pc = 0x7af570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x7af574: 0xc60d0064  lwc1        $f13, 0x64($s0)
    ctx->pc = 0x7af574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7af578: 0xc1ebc94  jal         func_7AF250
    ctx->pc = 0x7AF578u;
    SET_GPR_U32(ctx, 31, 0x7AF580u);
    ctx->pc = 0x7AF57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF578u;
    // 0x7af57c: 0xc60e0074  lwc1        $f14, 0x74($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF250u, 0x7AF578u, 0x7AF580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF580u;
label_7af580:
    // 0x7af580: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x7af580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x7af584: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x7af584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x7af588: 0xc60d0068  lwc1        $f13, 0x68($s0)
    ctx->pc = 0x7af588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7af58c: 0x26050050  addiu       $a1, $s0, 0x50
    ctx->pc = 0x7af58cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x7af590: 0xc46c0004  lwc1        $f12, 0x4($v1)
    ctx->pc = 0x7af590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7af594: 0xc1ebc94  jal         func_7AF250
    ctx->pc = 0x7AF594u;
    SET_GPR_U32(ctx, 31, 0x7AF59Cu);
    ctx->pc = 0x7AF598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF594u;
    // 0x7af598: 0xc60e0078  lwc1        $f14, 0x78($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF250u, 0x7AF594u, 0x7AF59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF59Cu;
label_7af59c:
    // 0x7af59c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x7af59cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x7af5a0: 0x26040044  addiu       $a0, $s0, 0x44
    ctx->pc = 0x7af5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x7af5a4: 0xc60d006c  lwc1        $f13, 0x6C($s0)
    ctx->pc = 0x7af5a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7af5a8: 0x26050054  addiu       $a1, $s0, 0x54
    ctx->pc = 0x7af5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x7af5ac: 0xc46c0008  lwc1        $f12, 0x8($v1)
    ctx->pc = 0x7af5acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7af5b0: 0xc1ebc94  jal         func_7AF250
    ctx->pc = 0x7AF5B0u;
    SET_GPR_U32(ctx, 31, 0x7AF5B8u);
    ctx->pc = 0x7AF5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF5B0u;
    // 0x7af5b4: 0xc60e007c  lwc1        $f14, 0x7C($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF250u, 0x7AF5B0u, 0x7AF5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF5B8u;
label_7af5b8:
    // 0x7af5b8: 0xc60c0030  lwc1        $f12, 0x30($s0)
    ctx->pc = 0x7af5b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7af5bc: 0x26040048  addiu       $a0, $s0, 0x48
    ctx->pc = 0x7af5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    // 0x7af5c0: 0xc60d0070  lwc1        $f13, 0x70($s0)
    ctx->pc = 0x7af5c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7af5c4: 0x26050058  addiu       $a1, $s0, 0x58
    ctx->pc = 0x7af5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x7af5c8: 0xc1ebc94  jal         func_7AF250
    ctx->pc = 0x7AF5C8u;
    SET_GPR_U32(ctx, 31, 0x7AF5D0u);
    ctx->pc = 0x7AF5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF5C8u;
    // 0x7af5cc: 0xc60e0080  lwc1        $f14, 0x80($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF250u, 0x7AF5C8u, 0x7AF5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF5D0u;
label_7af5d0:
    // 0x7af5d0: 0x8e060034  lw          $a2, 0x34($s0)
    ctx->pc = 0x7af5d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x7af5d4: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x7af5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x7af5d8: 0x8e070084  lw          $a3, 0x84($s0)
    ctx->pc = 0x7af5d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x7af5dc: 0x2605005c  addiu       $a1, $s0, 0x5C
    ctx->pc = 0x7af5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
    // 0x7af5e0: 0xc1ebc4c  jal         func_7AF130
    ctx->pc = 0x7AF5E0u;
    SET_GPR_U32(ctx, 31, 0x7AF5E8u);
    ctx->pc = 0x7AF5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF5E0u;
    // 0x7af5e4: 0x8e08008c  lw          $t0, 0x8C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF130u, 0x7AF5E0u, 0x7AF5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF5E8u;
label_7af5e8:
    // 0x7af5e8: 0x8e060038  lw          $a2, 0x38($s0)
    ctx->pc = 0x7af5e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7af5ec: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x7af5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x7af5f0: 0x8e070088  lw          $a3, 0x88($s0)
    ctx->pc = 0x7af5f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
    // 0x7af5f4: 0x26050060  addiu       $a1, $s0, 0x60
    ctx->pc = 0x7af5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x7af5f8: 0xc1ebc4c  jal         func_7AF130
    ctx->pc = 0x7AF5F8u;
    SET_GPR_U32(ctx, 31, 0x7AF600u);
    ctx->pc = 0x7AF5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF5F8u;
    // 0x7af5fc: 0x8e080090  lw          $t0, 0x90($s0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF130u, 0x7AF5F8u, 0x7AF600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF600u;
label_7af600:
    // 0x7af600: 0xc1ebd0c  jal         func_7AF430
    ctx->pc = 0x7AF600u;
    SET_GPR_U32(ctx, 31, 0x7AF608u);
    ctx->pc = 0x7AF604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF600u;
    // 0x7af604: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF430u, 0x7AF600u, 0x7AF608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF608u;
label_7af608:
    // 0x7af608: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7af608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7af60c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7af60cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7af610: 0x3e00008  jr          $ra
    ctx->pc = 0x7AF610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AF614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF610u;
        // 0x7af614: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AF610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AF618u;
}
