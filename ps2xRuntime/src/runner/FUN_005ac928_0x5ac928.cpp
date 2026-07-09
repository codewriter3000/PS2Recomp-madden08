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

// Function: FUN_005ac928
// Address: 0x5ac928 - 0x5aca18
void FUN_005ac928_0x5ac928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ac928_0x5ac928");
#endif

    switch (ctx->pc) {
        case 0x5ac960u: goto label_5ac960;
        case 0x5ac978u: goto label_5ac978;
        case 0x5ac994u: goto label_5ac994;
        case 0x5ac9a4u: goto label_5ac9a4;
        case 0x5ac9acu: goto label_5ac9ac;
        case 0x5ac9dcu: goto label_5ac9dc;
        case 0x5ac9e4u: goto label_5ac9e4;
        case 0x5ac9fcu: goto label_5ac9fc;
        default: break;
    }

    ctx->pc = 0x5ac928u;

    // 0x5ac928: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5ac928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5ac92c: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x5ac92cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x5ac930: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5ac930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5ac934: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x5ac934u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x5ac938: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5ac938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5ac93c: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x5ac93cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5ac940: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5ac940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5ac944: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x5ac944u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5ac948: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5ac948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5ac94c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x5ac94cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ac950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ac954: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5ac954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac958: 0xc16b180  jal         func_5AC600
    ctx->pc = 0x5AC958u;
    SET_GPR_U32(ctx, 31, 0x5AC960u);
    ctx->pc = 0x5AC95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC958u;
    // 0x5ac95c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC600u, 0x5AC958u, 0x5AC960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC960u;
label_5ac960:
    // 0x5ac960: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5ac960u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac964: 0x32221000  andi        $v0, $s1, 0x1000
    ctx->pc = 0x5ac964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)4096);
    // 0x5ac968: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5AC968u;
    {
        const bool branch_taken_0x5ac968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AC96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC968u;
        // 0x5ac96c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ac968) {
            ctx->pc = 0x5AC99Cu;
            goto label_5ac99c;
        }
    }
    ctx->pc = 0x5AC970u;
    // 0x5ac970: 0xc16b168  jal         func_5AC5A0
    ctx->pc = 0x5AC970u;
    SET_GPR_U32(ctx, 31, 0x5AC978u);
    ctx->pc = 0x5AC974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC970u;
    // 0x5ac974: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC5A0u, 0x5AC970u, 0x5AC978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC978u;
label_5ac978:
    // 0x5ac978: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5ac978u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5ac97c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5ac97cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac980: 0x24a5a4b0  addiu       $a1, $a1, -0x5B50
    ctx->pc = 0x5ac980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943920));
    // 0x5ac984: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x5ac984u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac988: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x5ac988u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac98c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5AC98Cu;
    SET_GPR_U32(ctx, 31, 0x5AC994u);
    ctx->pc = 0x5AC990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC98Cu;
    // 0x5ac990: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5AC98Cu, 0x5AC994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC994u;
label_5ac994:
    // 0x5ac994: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x5AC994u;
    {
        const bool branch_taken_0x5ac994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AC998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC994u;
        // 0x5ac998: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ac994) {
            ctx->pc = 0x5ACA00u;
            goto label_5aca00;
        }
    }
    ctx->pc = 0x5AC99Cu;
label_5ac99c:
    // 0x5ac99c: 0xc16b41e  jal         func_5AD078
    ctx->pc = 0x5AC99Cu;
    SET_GPR_U32(ctx, 31, 0x5AC9A4u);
    ctx->pc = 0x5AC9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC99Cu;
    // 0x5ac9a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD078u, 0x5AC99Cu, 0x5AC9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC9A4u;
label_5ac9a4:
    // 0x5ac9a4: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x5AC9A4u;
    SET_GPR_U32(ctx, 31, 0x5AC9ACu);
    ctx->pc = 0x5AC9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC9A4u;
    // 0x5ac9a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x5AC9A4u, 0x5AC9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC9ACu;
label_5ac9ac:
    // 0x5ac9ac: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x5ac9acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x5ac9b0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5ac9b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5ac9b4: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5AC9B4u;
    {
        const bool branch_taken_0x5ac9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5AC9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC9B4u;
        // 0x5ac9b8: 0x3a221000  xori        $v0, $s1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ac9b4) {
            ctx->pc = 0x5AC9FCu;
            goto label_5ac9fc;
        }
    }
    ctx->pc = 0x5AC9BCu;
    // 0x5ac9bc: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x5ac9bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5ac9c0: 0x32230100  andi        $v1, $s1, 0x100
    ctx->pc = 0x5ac9c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)256);
    // 0x5ac9c4: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5AC9C4u;
    {
        const bool branch_taken_0x5ac9c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ac9c4) {
            ctx->pc = 0x5AC9C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AC9C4u;
            // 0x5ac9c8: 0x3a310100  xori        $s1, $s1, 0x100 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)256);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AC9CCu;
            goto label_5ac9cc;
        }
    }
    ctx->pc = 0x5AC9CCu;
label_5ac9cc:
    // 0x5ac9cc: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x5ac9ccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x5ac9d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5ac9d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac9d4: 0xc16b41e  jal         func_5AD078
    ctx->pc = 0x5AC9D4u;
    SET_GPR_U32(ctx, 31, 0x5AC9DCu);
    ctx->pc = 0x5AC9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC9D4u;
    // 0x5ac9d8: 0x2610a4f0  addiu       $s0, $s0, -0x5B10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294943984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD078u, 0x5AC9D4u, 0x5AC9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC9DCu;
label_5ac9dc:
    // 0x5ac9dc: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x5AC9DCu;
    SET_GPR_U32(ctx, 31, 0x5AC9E4u);
    ctx->pc = 0x5AC9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC9DCu;
    // 0x5ac9e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x5AC9DCu, 0x5AC9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC9E4u;
label_5ac9e4:
    // 0x5ac9e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5ac9e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac9e8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5ac9e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac9ec: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x5ac9ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac9f0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x5ac9f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac9f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5AC9F4u;
    SET_GPR_U32(ctx, 31, 0x5AC9FCu);
    ctx->pc = 0x5AC9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC9F4u;
    // 0x5ac9f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5AC9F4u, 0x5AC9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC9FCu;
label_5ac9fc:
    // 0x5ac9fc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5ac9fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5aca00:
    // 0x5aca00: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5aca00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5aca04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5aca04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5aca08: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5aca08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5aca0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5aca0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5aca10: 0x3e00008  jr          $ra
    ctx->pc = 0x5ACA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ACA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACA10u;
        // 0x5aca14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ACA10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ACA18u;
}
