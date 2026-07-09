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

// Function: FUN_002708a8
// Address: 0x2708a8 - 0x2709a8
void FUN_002708a8_0x2708a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002708a8_0x2708a8");
#endif

    switch (ctx->pc) {
        case 0x2708c0u: goto label_2708c0;
        case 0x270914u: goto label_270914;
        case 0x270938u: goto label_270938;
        case 0x270980u: goto label_270980;
        case 0x270988u: goto label_270988;
        case 0x270990u: goto label_270990;
        case 0x270998u: goto label_270998;
        default: break;
    }

    ctx->pc = 0x2708a8u;

    // 0x2708a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2708a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2708ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2708acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2708b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2708b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2708b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2708b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2708b8: 0xc1ba58c  jal         func_6E9630
    ctx->pc = 0x2708B8u;
    SET_GPR_U32(ctx, 31, 0x2708C0u);
    ctx->pc = 0x2708BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2708B8u;
    // 0x2708bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9630u, 0x2708B8u, 0x2708C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2708C0u;
label_2708c0:
    // 0x2708c0: 0x8f83efd4  lw          $v1, -0x102C($gp)
    ctx->pc = 0x2708c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
    // 0x2708c4: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x2708c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x2708c8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2708C8u;
    {
        const bool branch_taken_0x2708c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2708CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2708C8u;
        // 0x2708cc: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2708c8) {
            ctx->pc = 0x2708E8u;
            goto label_2708e8;
        }
    }
    ctx->pc = 0x2708D0u;
    // 0x2708d0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2708D0u;
    {
        const bool branch_taken_0x2708d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2708D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2708D0u;
        // 0x2708d4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2708d0) {
            ctx->pc = 0x27091Cu;
            goto label_27091c;
        }
    }
    ctx->pc = 0x2708D8u;
    // 0x2708d8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2708D8u;
    {
        const bool branch_taken_0x2708d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2708DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2708D8u;
        // 0x2708dc: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2708d8) {
            ctx->pc = 0x270900u;
            goto label_270900;
        }
    }
    ctx->pc = 0x2708E0u;
    // 0x2708e0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2708E0u;
    {
        const bool branch_taken_0x2708e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2708e0) {
            ctx->pc = 0x270938u;
            goto label_270938;
        }
    }
    ctx->pc = 0x2708E8u;
label_2708e8:
    // 0x2708e8: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x2708e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2708ec: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2708ECu;
    {
        const bool branch_taken_0x2708ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2708F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2708ECu;
        // 0x2708f0: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2708ec) {
            ctx->pc = 0x270938u;
            goto label_270938;
        }
    }
    ctx->pc = 0x2708F4u;
    // 0x2708f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2708f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2708f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2708F8u;
    {
        const bool branch_taken_0x2708f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2708FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2708F8u;
        // 0x2708fc: 0x24a5db20  addiu       $a1, $a1, -0x24E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2708f8) {
            ctx->pc = 0x270908u;
            goto label_270908;
        }
    }
    ctx->pc = 0x270900u;
label_270900:
    // 0x270900: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x270900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x270904: 0x24a5db40  addiu       $a1, $a1, -0x24C0
    ctx->pc = 0x270904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957888));
label_270908:
    // 0x270908: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x270908u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27090c: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x27090Cu;
    SET_GPR_U32(ctx, 31, 0x270914u);
    ctx->pc = 0x270910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27090Cu;
    // 0x270910: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x27090Cu, 0x270914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270914u;
label_270914:
    // 0x270914: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x270914u;
    {
        const bool branch_taken_0x270914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x270914) {
            ctx->pc = 0x270938u;
            goto label_270938;
        }
    }
    ctx->pc = 0x27091Cu;
label_27091c:
    // 0x27091c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27091cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x270920: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x270920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x270924: 0x24a5db40  addiu       $a1, $a1, -0x24C0
    ctx->pc = 0x270924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957888));
    // 0x270928: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x270928u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27092c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x27092cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x270930: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x270930u;
    SET_GPR_U32(ctx, 31, 0x270938u);
    ctx->pc = 0x270934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270930u;
    // 0x270934: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x270930u, 0x270938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270938u;
label_270938:
    // 0x270938: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x270938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x27093c: 0x8f85efd4  lw          $a1, -0x102C($gp)
    ctx->pc = 0x27093cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
    // 0x270940: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x270940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x270944: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x270944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x270948: 0xaf82efc4  sw          $v0, -0x103C($gp)
    ctx->pc = 0x270948u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963140), GPR_U32(ctx, 2));
    // 0x27094c: 0x28a40007  slti        $a0, $a1, 0x7
    ctx->pc = 0x27094cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x270950: 0xaf83efc8  sw          $v1, -0x1038($gp)
    ctx->pc = 0x270950u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963144), GPR_U32(ctx, 3));
    // 0x270954: 0xaf80efc0  sw          $zero, -0x1040($gp)
    ctx->pc = 0x270954u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963136), GPR_U32(ctx, 0));
    // 0x270958: 0xaf80efcc  sw          $zero, -0x1034($gp)
    ctx->pc = 0x270958u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963148), GPR_U32(ctx, 0));
    // 0x27095c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x27095Cu;
    {
        const bool branch_taken_0x27095c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x270960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27095Cu;
        // 0x270960: 0xa380efd0  sb          $zero, -0x1030($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294963152), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27095c) {
            ctx->pc = 0x270980u;
            goto label_270980;
        }
    }
    ctx->pc = 0x270964u;
    // 0x270964: 0x28a20005  slti        $v0, $a1, 0x5
    ctx->pc = 0x270964u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x270968: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x270968u;
    {
        const bool branch_taken_0x270968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270968u;
        // 0x27096c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270968) {
            ctx->pc = 0x270978u;
            goto label_270978;
        }
    }
    ctx->pc = 0x270970u;
    // 0x270970: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x270970u;
    {
        const bool branch_taken_0x270970 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x270970) {
            ctx->pc = 0x270980u;
            goto label_270980;
        }
    }
    ctx->pc = 0x270978u;
label_270978:
    // 0x270978: 0xc07008a  jal         func_1C0228
    ctx->pc = 0x270978u;
    SET_GPR_U32(ctx, 31, 0x270980u);
    ctx->pc = 0x27097Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270978u;
    // 0x27097c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0228u, 0x270978u, 0x270980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270980u;
label_270980:
    // 0x270980: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x270980u;
    SET_GPR_U32(ctx, 31, 0x270988u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x270980u, 0x270988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270988u;
label_270988:
    // 0x270988: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x270988u;
    SET_GPR_U32(ctx, 31, 0x270990u);
    ctx->pc = 0x27098Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270988u;
    // 0x27098c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x270988u, 0x270990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270990u;
label_270990:
    // 0x270990: 0xc1ba58c  jal         func_6E9630
    ctx->pc = 0x270990u;
    SET_GPR_U32(ctx, 31, 0x270998u);
    ctx->pc = 0x270994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270990u;
    // 0x270994: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9630u, 0x270990u, 0x270998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270998u;
label_270998:
    // 0x270998: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x270998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27099c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27099cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2709a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2709A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2709A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2709A0u;
        // 0x2709a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2709A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2709A8u;
}
