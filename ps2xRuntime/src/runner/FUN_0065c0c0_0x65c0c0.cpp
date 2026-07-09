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

// Function: FUN_0065c0c0
// Address: 0x65c0c0 - 0x65c188
void FUN_0065c0c0_0x65c0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065c0c0_0x65c0c0");
#endif

    switch (ctx->pc) {
        case 0x65c108u: goto label_65c108;
        case 0x65c120u: goto label_65c120;
        case 0x65c134u: goto label_65c134;
        case 0x65c148u: goto label_65c148;
        case 0x65c158u: goto label_65c158;
        case 0x65c16cu: goto label_65c16c;
        default: break;
    }

    ctx->pc = 0x65c0c0u;

    // 0x65c0c0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x65c0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x65c0c4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65c0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65c0c8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x65c0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x65c0cc: 0x27a40012  addiu       $a0, $sp, 0x12
    ctx->pc = 0x65c0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    // 0x65c0d0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x65c0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x65c0d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65c0d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c0d8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x65c0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x65c0dc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65c0dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c0e0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x65c0e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x65c0e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65c0e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c0e8: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65c0e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65c0ec: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65c0ecu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65c0f0: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65c0f0u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65c0f4: 0xa3a30010  sb          $v1, 0x10($sp)
    ctx->pc = 0x65c0f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x65c0f8: 0xa3a70011  sb          $a3, 0x11($sp)
    ctx->pc = 0x65c0f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 7));
    // 0x65c0fc: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x65c0fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65c100: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65C100u;
    SET_GPR_U32(ctx, 31, 0x65C108u);
    ctx->pc = 0x65C104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C100u;
    // 0x65c104: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65C100u, 0x65C108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C108u;
label_65c108:
    // 0x65c108: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65c108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65c10c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65c10cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c110: 0x24a5bbc0  addiu       $a1, $a1, -0x4440
    ctx->pc = 0x65c110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949824));
    // 0x65c114: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65c114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c118: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65C118u;
    SET_GPR_U32(ctx, 31, 0x65C120u);
    ctx->pc = 0x65C11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C118u;
    // 0x65c11c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65C118u, 0x65C120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C120u;
label_65c120:
    // 0x65c120: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65c120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c124: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x65C124u;
    {
        const bool branch_taken_0x65c124 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65c124) {
            ctx->pc = 0x65C150u;
            goto label_65c150;
        }
    }
    ctx->pc = 0x65C12Cu;
    // 0x65c12c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65C12Cu;
    SET_GPR_U32(ctx, 31, 0x65C134u);
    ctx->pc = 0x65C130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C12Cu;
    // 0x65c130: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C12Cu, 0x65C134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C134u;
label_65c134:
    // 0x65c134: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65c138: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65c138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c13c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c13cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65c140: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65C140u;
    SET_GPR_U32(ctx, 31, 0x65C148u);
    ctx->pc = 0x65C144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C140u;
    // 0x65c144: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C140u, 0x65C148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C148u;
label_65c148:
    // 0x65c148: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65C148u;
    {
        const bool branch_taken_0x65c148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C148u;
        // 0x65c14c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c148) {
            ctx->pc = 0x65C170u;
            goto label_65c170;
        }
    }
    ctx->pc = 0x65C150u;
label_65c150:
    // 0x65c150: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65C150u;
    SET_GPR_U32(ctx, 31, 0x65C158u);
    ctx->pc = 0x65C154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C150u;
    // 0x65c154: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C150u, 0x65C158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C158u;
label_65c158:
    // 0x65c158: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c158u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65c15c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65c15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c160: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c160u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65c164: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65C164u;
    SET_GPR_U32(ctx, 31, 0x65C16Cu);
    ctx->pc = 0x65C168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C164u;
    // 0x65c168: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C164u, 0x65C16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C16Cu;
label_65c16c:
    // 0x65c16c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65c16cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65c170:
    // 0x65c170: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x65c170u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65c174: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x65c174u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65c178: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x65c178u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65c17c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x65c17cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65c180: 0x3e00008  jr          $ra
    ctx->pc = 0x65C180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65C184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C180u;
        // 0x65c184: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65C180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65C188u;
}
