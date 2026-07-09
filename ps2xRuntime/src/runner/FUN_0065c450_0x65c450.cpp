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

// Function: FUN_0065c450
// Address: 0x65c450 - 0x65c518
void FUN_0065c450_0x65c450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065c450_0x65c450");
#endif

    switch (ctx->pc) {
        case 0x65c498u: goto label_65c498;
        case 0x65c4b0u: goto label_65c4b0;
        case 0x65c4c4u: goto label_65c4c4;
        case 0x65c4d8u: goto label_65c4d8;
        case 0x65c4e8u: goto label_65c4e8;
        case 0x65c4fcu: goto label_65c4fc;
        default: break;
    }

    ctx->pc = 0x65c450u;

    // 0x65c450: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x65c450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x65c454: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65c454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65c458: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x65c458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x65c45c: 0x27a40022  addiu       $a0, $sp, 0x22
    ctx->pc = 0x65c45cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    // 0x65c460: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x65c460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x65c464: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65c464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c468: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x65c468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x65c46c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65c46cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c470: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x65c470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x65c474: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65c474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c478: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65c478u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65c47c: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65c47cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65c480: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65c480u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65c484: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x65c484u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x65c488: 0xa3a70021  sb          $a3, 0x21($sp)
    ctx->pc = 0x65c488u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 7));
    // 0x65c48c: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x65c48cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65c490: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65C490u;
    SET_GPR_U32(ctx, 31, 0x65C498u);
    ctx->pc = 0x65C494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C490u;
    // 0x65c494: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65C490u, 0x65C498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C498u;
label_65c498:
    // 0x65c498: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65c498u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65c49c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65c49cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c4a0: 0x24a5bc68  addiu       $a1, $a1, -0x4398
    ctx->pc = 0x65c4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949992));
    // 0x65c4a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65c4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c4a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65C4A8u;
    SET_GPR_U32(ctx, 31, 0x65C4B0u);
    ctx->pc = 0x65C4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C4A8u;
    // 0x65c4ac: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65C4A8u, 0x65C4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C4B0u;
label_65c4b0:
    // 0x65c4b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65c4b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c4b4: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x65C4B4u;
    {
        const bool branch_taken_0x65c4b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65c4b4) {
            ctx->pc = 0x65C4E0u;
            goto label_65c4e0;
        }
    }
    ctx->pc = 0x65C4BCu;
    // 0x65c4bc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65C4BCu;
    SET_GPR_U32(ctx, 31, 0x65C4C4u);
    ctx->pc = 0x65C4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C4BCu;
    // 0x65c4c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C4BCu, 0x65C4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C4C4u;
label_65c4c4:
    // 0x65c4c4: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c4c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65c4c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65c4c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c4cc: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c4ccu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65c4d0: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65C4D0u;
    SET_GPR_U32(ctx, 31, 0x65C4D8u);
    ctx->pc = 0x65C4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C4D0u;
    // 0x65c4d4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C4D0u, 0x65C4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C4D8u;
label_65c4d8:
    // 0x65c4d8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65C4D8u;
    {
        const bool branch_taken_0x65c4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C4D8u;
        // 0x65c4dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c4d8) {
            ctx->pc = 0x65C500u;
            goto label_65c500;
        }
    }
    ctx->pc = 0x65C4E0u;
label_65c4e0:
    // 0x65c4e0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65C4E0u;
    SET_GPR_U32(ctx, 31, 0x65C4E8u);
    ctx->pc = 0x65C4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C4E0u;
    // 0x65c4e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C4E0u, 0x65C4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C4E8u;
label_65c4e8:
    // 0x65c4e8: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c4e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65c4ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65c4ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c4f0: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c4f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65c4f4: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65C4F4u;
    SET_GPR_U32(ctx, 31, 0x65C4FCu);
    ctx->pc = 0x65C4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C4F4u;
    // 0x65c4f8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C4F4u, 0x65C4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C4FCu;
label_65c4fc:
    // 0x65c4fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65c4fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65c500:
    // 0x65c500: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x65c500u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65c504: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x65c504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65c508: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x65c508u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65c50c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x65c50cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65c510: 0x3e00008  jr          $ra
    ctx->pc = 0x65C510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65C514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C510u;
        // 0x65c514: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65C510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65C518u;
}
