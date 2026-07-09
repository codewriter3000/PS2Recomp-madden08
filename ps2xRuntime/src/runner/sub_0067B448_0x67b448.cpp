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

// Function: sub_0067B448
// Address: 0x67b448 - 0x67b500
void sub_0067B448_0x67b448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067B448_0x67b448");
#endif

    switch (ctx->pc) {
        case 0x67b46cu: goto label_67b46c;
        default: break;
    }

    ctx->pc = 0x67b448u;

    // 0x67b448: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x67b448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67b44c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x67b44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x67b450: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67b450u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67b454: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67b454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b458: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x67b458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x67b45c: 0x24a58bc0  addiu       $a1, $a1, -0x7440
    ctx->pc = 0x67b45cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937536));
    // 0x67b460: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x67b460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x67b464: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67B464u;
    SET_GPR_U32(ctx, 31, 0x67B46Cu);
    ctx->pc = 0x67B468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B464u;
    // 0x67b468: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67B464u, 0x67B46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B46Cu;
label_67b46c:
    // 0x67b46c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67b46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b470: 0x1480001f  bnez        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x67B470u;
    {
        const bool branch_taken_0x67b470 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x67B474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B470u;
        // 0x67b474: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b470) {
            ctx->pc = 0x67B4F0u;
            goto label_67b4f0;
        }
    }
    ctx->pc = 0x67B478u;
    // 0x67b478: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x67b478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67b47c: 0x2c620019  sltiu       $v0, $v1, 0x19
    ctx->pc = 0x67b47cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x67b480: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x67B480u;
    {
        const bool branch_taken_0x67b480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67B484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B480u;
        // 0x67b484: 0x2462ffe7  addiu       $v0, $v1, -0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967271));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b480) {
            ctx->pc = 0x67B49Cu;
            goto label_67b49c;
        }
    }
    ctx->pc = 0x67B488u;
    // 0x67b488: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x67b488u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x67b48c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x67b48cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x67b490: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x67b490u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x67b494: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x67B494u;
    {
        const bool branch_taken_0x67b494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67B498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B494u;
        // 0x67b498: 0xe780a5c8  swc1        $f0, -0x5A38($gp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294944200), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b494) {
            ctx->pc = 0x67B4F0u;
            goto label_67b4f0;
        }
    }
    ctx->pc = 0x67B49Cu;
label_67b49c:
    // 0x67b49c: 0x2c420019  sltiu       $v0, $v0, 0x19
    ctx->pc = 0x67b49cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x67b4a0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x67B4A0u;
    {
        const bool branch_taken_0x67b4a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67B4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B4A0u;
        // 0x67b4a4: 0x2462ffce  addiu       $v0, $v1, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b4a0) {
            ctx->pc = 0x67B4DCu;
            goto label_67b4dc;
        }
    }
    ctx->pc = 0x67B4A8u;
    // 0x67b4a8: 0x2c42004b  sltiu       $v0, $v0, 0x4B
    ctx->pc = 0x67b4a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)75) ? 1 : 0);
    // 0x67b4ac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x67B4ACu;
    {
        const bool branch_taken_0x67b4ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67B4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B4ACu;
        // 0x67b4b0: 0x2402007d  addiu       $v0, $zero, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b4ac) {
            ctx->pc = 0x67B4C8u;
            goto label_67b4c8;
        }
    }
    ctx->pc = 0x67B4B4u;
    // 0x67b4b4: 0x3c013fa6  lui         $at, 0x3FA6
    ctx->pc = 0x67b4b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16294 << 16));
    // 0x67b4b8: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x67b4b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x67b4bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x67b4bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x67b4c0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x67B4C0u;
    {
        const bool branch_taken_0x67b4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67B4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B4C0u;
        // 0x67b4c4: 0xe780a5c8  swc1        $f0, -0x5A38($gp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294944200), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b4c0) {
            ctx->pc = 0x67B4ECu;
            goto label_67b4ec;
        }
    }
    ctx->pc = 0x67B4C8u;
label_67b4c8:
    // 0x67b4c8: 0x3c013fcc  lui         $at, 0x3FCC
    ctx->pc = 0x67b4c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16332 << 16));
    // 0x67b4cc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x67b4ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x67b4d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x67b4d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x67b4d4: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67B4D4u;
    {
        const bool branch_taken_0x67b4d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x67b4d4) {
            ctx->pc = 0x67B4D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67B4D4u;
            // 0x67b4d8: 0xe780a5c8  swc1        $f0, -0x5A38($gp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294944200), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x67B4ECu;
            goto label_67b4ec;
        }
    }
    ctx->pc = 0x67B4DCu;
label_67b4dc:
    // 0x67b4dc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x67b4dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x67b4e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x67b4e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x67b4e4: 0x0  nop
    ctx->pc = 0x67b4e4u;
    // NOP
    // 0x67b4e8: 0xe780a5c8  swc1        $f0, -0x5A38($gp)
    ctx->pc = 0x67b4e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294944200), bits); }
label_67b4ec:
    // 0x67b4ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x67b4ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_67b4f0:
    // 0x67b4f0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x67b4f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b4f4: 0x3e00008  jr          $ra
    ctx->pc = 0x67B4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67B4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B4F4u;
        // 0x67b4f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67B4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67B4FCu;
    // 0x67b4fc: 0x0  nop
    ctx->pc = 0x67b4fcu;
    // NOP
}
