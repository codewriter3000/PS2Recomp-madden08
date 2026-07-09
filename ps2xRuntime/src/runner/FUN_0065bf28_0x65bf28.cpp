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

// Function: FUN_0065bf28
// Address: 0x65bf28 - 0x65bff0
void FUN_0065bf28_0x65bf28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065bf28_0x65bf28");
#endif

    switch (ctx->pc) {
        case 0x65bf70u: goto label_65bf70;
        case 0x65bf88u: goto label_65bf88;
        case 0x65bf9cu: goto label_65bf9c;
        case 0x65bfb0u: goto label_65bfb0;
        case 0x65bfc0u: goto label_65bfc0;
        case 0x65bfd4u: goto label_65bfd4;
        default: break;
    }

    ctx->pc = 0x65bf28u;

    // 0x65bf28: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x65bf28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x65bf2c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65bf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65bf30: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x65bf30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x65bf34: 0x27a40012  addiu       $a0, $sp, 0x12
    ctx->pc = 0x65bf34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    // 0x65bf38: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x65bf38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x65bf3c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65bf3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65bf40: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x65bf40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x65bf44: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65bf44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65bf48: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x65bf48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x65bf4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65bf4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65bf50: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65bf50u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65bf54: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65bf54u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65bf58: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65bf58u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65bf5c: 0xa3a30010  sb          $v1, 0x10($sp)
    ctx->pc = 0x65bf5cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x65bf60: 0xa3a70011  sb          $a3, 0x11($sp)
    ctx->pc = 0x65bf60u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 7));
    // 0x65bf64: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x65bf64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65bf68: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65BF68u;
    SET_GPR_U32(ctx, 31, 0x65BF70u);
    ctx->pc = 0x65BF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BF68u;
    // 0x65bf6c: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65BF68u, 0x65BF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BF70u;
label_65bf70:
    // 0x65bf70: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65bf70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65bf74: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65bf74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65bf78: 0x24a5bb88  addiu       $a1, $a1, -0x4478
    ctx->pc = 0x65bf78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949768));
    // 0x65bf7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65bf7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65bf80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65BF80u;
    SET_GPR_U32(ctx, 31, 0x65BF88u);
    ctx->pc = 0x65BF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BF80u;
    // 0x65bf84: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65BF80u, 0x65BF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BF88u;
label_65bf88:
    // 0x65bf88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65bf88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65bf8c: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x65BF8Cu;
    {
        const bool branch_taken_0x65bf8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65bf8c) {
            ctx->pc = 0x65BFB8u;
            goto label_65bfb8;
        }
    }
    ctx->pc = 0x65BF94u;
    // 0x65bf94: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65BF94u;
    SET_GPR_U32(ctx, 31, 0x65BF9Cu);
    ctx->pc = 0x65BF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BF94u;
    // 0x65bf98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65BF94u, 0x65BF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BF9Cu;
label_65bf9c:
    // 0x65bf9c: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65bf9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65bfa0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65bfa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65bfa4: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65bfa4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65bfa8: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65BFA8u;
    SET_GPR_U32(ctx, 31, 0x65BFB0u);
    ctx->pc = 0x65BFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BFA8u;
    // 0x65bfac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65BFA8u, 0x65BFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BFB0u;
label_65bfb0:
    // 0x65bfb0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65BFB0u;
    {
        const bool branch_taken_0x65bfb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65BFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BFB0u;
        // 0x65bfb4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65bfb0) {
            ctx->pc = 0x65BFD8u;
            goto label_65bfd8;
        }
    }
    ctx->pc = 0x65BFB8u;
label_65bfb8:
    // 0x65bfb8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65BFB8u;
    SET_GPR_U32(ctx, 31, 0x65BFC0u);
    ctx->pc = 0x65BFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BFB8u;
    // 0x65bfbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65BFB8u, 0x65BFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BFC0u;
label_65bfc0:
    // 0x65bfc0: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65bfc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65bfc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65bfc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65bfc8: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65bfc8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65bfcc: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65BFCCu;
    SET_GPR_U32(ctx, 31, 0x65BFD4u);
    ctx->pc = 0x65BFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BFCCu;
    // 0x65bfd0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65BFCCu, 0x65BFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BFD4u;
label_65bfd4:
    // 0x65bfd4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65bfd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65bfd8:
    // 0x65bfd8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x65bfd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65bfdc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x65bfdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65bfe0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x65bfe0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65bfe4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x65bfe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65bfe8: 0x3e00008  jr          $ra
    ctx->pc = 0x65BFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65BFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BFE8u;
        // 0x65bfec: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65BFE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65BFF0u;
}
