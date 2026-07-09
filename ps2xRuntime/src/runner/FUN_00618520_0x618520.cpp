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

// Function: FUN_00618520
// Address: 0x618520 - 0x618598
void FUN_00618520_0x618520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00618520_0x618520");
#endif

    switch (ctx->pc) {
        case 0x61854cu: goto label_61854c;
        case 0x618560u: goto label_618560;
        default: break;
    }

    ctx->pc = 0x618520u;

    // 0x618520: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x618520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x618524: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x618524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x618528: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x618528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x61852c: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x61852cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x618530: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x618530u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618534: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x618534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x618538: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x618538u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x61853c: 0x14a20010  bne         $a1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x61853Cu;
    {
        const bool branch_taken_0x61853c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x618540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61853Cu;
        // 0x618540: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61853c) {
            ctx->pc = 0x618580u;
            goto label_618580;
        }
    }
    ctx->pc = 0x618544u;
    // 0x618544: 0xc186126  jal         func_618498
    ctx->pc = 0x618544u;
    SET_GPR_U32(ctx, 31, 0x61854Cu);
    ctx->pc = 0x618498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x618498u, 0x618544u, 0x61854Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61854Cu;
label_61854c:
    // 0x61854c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x61854cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x618550: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x618550u;
    {
        const bool branch_taken_0x618550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x618554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618550u;
        // 0x618554: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x618550) {
            ctx->pc = 0x618584u;
            goto label_618584;
        }
    }
    ctx->pc = 0x618558u;
    // 0x618558: 0xc1862f4  jal         func_618BD0
    ctx->pc = 0x618558u;
    SET_GPR_U32(ctx, 31, 0x618560u);
    ctx->pc = 0x61855Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618558u;
    // 0x61855c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x618BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x618BD0u, 0x618558u, 0x618560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618560u;
label_618560:
    // 0x618560: 0xc4420008  lwc1        $f2, 0x8($v0)
    ctx->pc = 0x618560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x618564: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x618564u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x618568: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x618568u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61856c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61856cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x618570: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x618570u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x618574: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x618574u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x618578: 0x46011500  add.s       $f20, $f2, $f1
    ctx->pc = 0x618578u;
    ctx->f[20] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x61857c: 0x4600a529  min.s       $f20, $f20, $f0
    ctx->pc = 0x61857cu;
    ctx->f[20] = std::min(ctx->f[20], ctx->f[0]);
label_618580:
    // 0x618580: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x618580u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_618584:
    // 0x618584: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x618584u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x618588: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x618588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61858c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x61858cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x618590: 0x3e00008  jr          $ra
    ctx->pc = 0x618590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x618594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618590u;
        // 0x618594: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x618590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x618598u;
}
