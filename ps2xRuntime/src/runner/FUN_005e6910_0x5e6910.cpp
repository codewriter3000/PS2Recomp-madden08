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

// Function: FUN_005e6910
// Address: 0x5e6910 - 0x5e69c4
void FUN_005e6910_0x5e6910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e6910_0x5e6910");
#endif

    switch (ctx->pc) {
        case 0x5e6928u: goto label_5e6928;
        case 0x5e6938u: goto label_5e6938;
        case 0x5e694cu: goto label_5e694c;
        case 0x5e695cu: goto label_5e695c;
        case 0x5e696cu: goto label_5e696c;
        case 0x5e697cu: goto label_5e697c;
        case 0x5e6990u: goto label_5e6990;
        case 0x5e69a0u: goto label_5e69a0;
        default: break;
    }

    ctx->pc = 0x5e6910u;

    // 0x5e6910: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5e6910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5e6914: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5e6914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5e6918: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5e6918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5e691c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e691cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e6920: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x5E6920u;
    SET_GPR_U32(ctx, 31, 0x5E6928u);
    ctx->pc = 0x5E6924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6920u;
    // 0x5e6924: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x5E6920u, 0x5E6928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6928u;
label_5e6928:
    // 0x5e6928: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5E6928u;
    {
        const bool branch_taken_0x5e6928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6928u;
        // 0x5e692c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6928) {
            ctx->pc = 0x5E6964u;
            goto label_5e6964;
        }
    }
    ctx->pc = 0x5E6930u;
    // 0x5e6930: 0xc199292  jal         func_664A48
    ctx->pc = 0x5E6930u;
    SET_GPR_U32(ctx, 31, 0x5E6938u);
    ctx->pc = 0x5E6934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6930u;
    // 0x5e6934: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A48u, 0x5E6930u, 0x5E6938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6938u;
label_5e6938:
    // 0x5e6938: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e6938u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e693c: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5E693Cu;
    {
        const bool branch_taken_0x5e693c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E693Cu;
        // 0x5e6940: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e693c) {
            ctx->pc = 0x5E69B0u;
            goto label_5e69b0;
        }
    }
    ctx->pc = 0x5E6944u;
    // 0x5e6944: 0xc1994f4  jal         func_6653D0
    ctx->pc = 0x5E6944u;
    SET_GPR_U32(ctx, 31, 0x5E694Cu);
    ctx->pc = 0x5E6948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6944u;
    // 0x5e6948: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6653D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6653D0u, 0x5E6944u, 0x5E694Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E694Cu;
label_5e694c:
    // 0x5e694c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5E694Cu;
    {
        const bool branch_taken_0x5e694c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E694Cu;
        // 0x5e6950: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e694c) {
            ctx->pc = 0x5E69B0u;
            goto label_5e69b0;
        }
    }
    ctx->pc = 0x5E6954u;
    // 0x5e6954: 0xc199518  jal         func_665460
    ctx->pc = 0x5E6954u;
    SET_GPR_U32(ctx, 31, 0x5E695Cu);
    ctx->pc = 0x5E6958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6954u;
    // 0x5e6958: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665460u, 0x5E6954u, 0x5E695Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E695Cu;
label_5e695c:
    // 0x5e695c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5E695Cu;
    {
        const bool branch_taken_0x5e695c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E695Cu;
        // 0x5e6960: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e695c) {
            ctx->pc = 0x5E69A4u;
            goto label_5e69a4;
        }
    }
    ctx->pc = 0x5E6964u;
label_5e6964:
    // 0x5e6964: 0xc1992a6  jal         func_664A98
    ctx->pc = 0x5E6964u;
    SET_GPR_U32(ctx, 31, 0x5E696Cu);
    ctx->pc = 0x5E6968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6964u;
    // 0x5e6968: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A98u, 0x5E6964u, 0x5E696Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E696Cu;
label_5e696c:
    // 0x5e696c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E696Cu;
    {
        const bool branch_taken_0x5e696c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e696c) {
            ctx->pc = 0x5E6980u;
            goto label_5e6980;
        }
    }
    ctx->pc = 0x5E6974u;
    // 0x5e6974: 0xc1994c8  jal         func_665320
    ctx->pc = 0x5E6974u;
    SET_GPR_U32(ctx, 31, 0x5E697Cu);
    ctx->pc = 0x5E6978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6974u;
    // 0x5e6978: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665320u, 0x5E6974u, 0x5E697Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E697Cu;
label_5e697c:
    // 0x5e697c: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x5e697cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_5e6980:
    // 0x5e6980: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x5E6980u;
    {
        const bool branch_taken_0x5e6980 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6980u;
        // 0x5e6984: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6980) {
            ctx->pc = 0x5E69B0u;
            goto label_5e69b0;
        }
    }
    ctx->pc = 0x5E6988u;
    // 0x5e6988: 0xc199506  jal         func_665418
    ctx->pc = 0x5E6988u;
    SET_GPR_U32(ctx, 31, 0x5E6990u);
    ctx->pc = 0x5E698Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6988u;
    // 0x5e698c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665418u, 0x5E6988u, 0x5E6990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6990u;
label_5e6990:
    // 0x5e6990: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E6990u;
    {
        const bool branch_taken_0x5e6990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6990u;
        // 0x5e6994: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6990) {
            ctx->pc = 0x5E69B0u;
            goto label_5e69b0;
        }
    }
    ctx->pc = 0x5E6998u;
    // 0x5e6998: 0xc199522  jal         func_665488
    ctx->pc = 0x5E6998u;
    SET_GPR_U32(ctx, 31, 0x5E69A0u);
    ctx->pc = 0x5E699Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6998u;
    // 0x5e699c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665488u, 0x5E6998u, 0x5E69A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E69A0u;
label_5e69a0:
    // 0x5e69a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5e69a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5e69a4:
    // 0x5e69a4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5e69a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5e69a8: 0x3800a  movz        $s0, $zero, $v1
    ctx->pc = 0x5e69a8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x5e69ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5e69acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5e69b0:
    // 0x5e69b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5e69b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e69b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5e69b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e69b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e69b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e69bc: 0x3e00008  jr          $ra
    ctx->pc = 0x5E69BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E69C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E69BCu;
        // 0x5e69c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E69BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E69C4u;
}
