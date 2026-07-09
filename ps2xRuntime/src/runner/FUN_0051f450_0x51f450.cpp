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

// Function: FUN_0051f450
// Address: 0x51f450 - 0x51f4f8
void FUN_0051f450_0x51f450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051f450_0x51f450");
#endif

    switch (ctx->pc) {
        case 0x51f484u: goto label_51f484;
        case 0x51f494u: goto label_51f494;
        case 0x51f4d4u: goto label_51f4d4;
        case 0x51f4e4u: goto label_51f4e4;
        default: break;
    }

    ctx->pc = 0x51f450u;

    // 0x51f450: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x51f450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x51f454: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x51f454u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x51f458: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x51f458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x51f45c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x51f45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x51f460: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x51f460u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f464: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x51f464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x51f468: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x51F468u;
    {
        const bool branch_taken_0x51f468 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x51F46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F468u;
        // 0x51f46c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51f468) {
            ctx->pc = 0x51F49Cu;
            goto label_51f49c;
        }
    }
    ctx->pc = 0x51F470u;
    // 0x51f470: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51f470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f474: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x51f474u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x51f478: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x51f478u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f47c: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x51F47Cu;
    SET_GPR_U32(ctx, 31, 0x51F484u);
    ctx->pc = 0x51F480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F47Cu;
    // 0x51f480: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x51F47Cu, 0x51F484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F484u;
label_51f484:
    // 0x51f484: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x51f484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f488: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51f488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f48c: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x51F48Cu;
    SET_GPR_U32(ctx, 31, 0x51F494u);
    ctx->pc = 0x51F490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F48Cu;
    // 0x51f490: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x51F48Cu, 0x51F494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F494u;
label_51f494:
    // 0x51f494: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x51F494u;
    {
        const bool branch_taken_0x51f494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51F498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F494u;
        // 0x51f498: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51f494) {
            ctx->pc = 0x51F4C0u;
            goto label_51f4c0;
        }
    }
    ctx->pc = 0x51F49Cu;
label_51f49c:
    // 0x51f49c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x51f49cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51f4a0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x51f4a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x51f4a4: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x51f4a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51f4a8: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x51f4a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x51f4ac: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x51f4acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51f4b0: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x51f4b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x51f4b4: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x51f4b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51f4b8: 0xe621000c  swc1        $f1, 0xC($s1)
    ctx->pc = 0x51f4b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x51f4bc: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x51f4bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_51f4c0:
    // 0x51f4c0: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x51f4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x51f4c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51f4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f4c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x51f4c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f4cc: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x51F4CCu;
    SET_GPR_U32(ctx, 31, 0x51F4D4u);
    ctx->pc = 0x51F4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F4CCu;
    // 0x51f4d0: 0x3c070040  lui         $a3, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x51F4CCu, 0x51F4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F4D4u;
label_51f4d4:
    // 0x51f4d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51f4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f4d8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x51f4d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f4dc: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x51F4DCu;
    SET_GPR_U32(ctx, 31, 0x51F4E4u);
    ctx->pc = 0x51F4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F4DCu;
    // 0x51f4e0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x51F4DCu, 0x51F4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F4E4u;
label_51f4e4:
    // 0x51f4e4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x51f4e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51f4e8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x51f4e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51f4ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x51f4ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51f4f0: 0x3e00008  jr          $ra
    ctx->pc = 0x51F4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51F4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F4F0u;
        // 0x51f4f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51F4F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51F4F8u;
}
