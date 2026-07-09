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

// Function: sub_00780938
// Address: 0x780938 - 0x780a10
void sub_00780938_0x780938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00780938_0x780938");
#endif

    switch (ctx->pc) {
        case 0x780974u: goto label_780974;
        case 0x780980u: goto label_780980;
        case 0x7809a0u: goto label_7809a0;
        case 0x7809b4u: goto label_7809b4;
        case 0x7809ccu: goto label_7809cc;
        case 0x7809e8u: goto label_7809e8;
        default: break;
    }

    ctx->pc = 0x780938u;

    // 0x780938: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x780938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x78093c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x78093cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x780940: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x780940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x780944: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x780944u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780948: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x780948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x78094c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x78094cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780950: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x780950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x780954: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x780954u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780958: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x780958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x78095c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x78095cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780960: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x780960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x780964: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x780964u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x780968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78096c: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x78096Cu;
    SET_GPR_U32(ctx, 31, 0x780974u);
    ctx->pc = 0x780970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78096Cu;
    // 0x780970: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x78096Cu, 0x780974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780974u;
label_780974:
    // 0x780974: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x780974u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x780978: 0xc1f88d2  jal         func_7E2348
    ctx->pc = 0x780978u;
    SET_GPR_U32(ctx, 31, 0x780980u);
    ctx->pc = 0x78097Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780978u;
    // 0x78097c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2348u, 0x780978u, 0x780980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780980u;
label_780980:
    // 0x780980: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x780980u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780984: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x780984u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x780988: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x780988u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x78098c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x78098Cu;
    {
        const bool branch_taken_0x78098c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x780990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78098Cu;
        // 0x780990: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78098c) {
            ctx->pc = 0x7809E8u;
            goto label_7809e8;
        }
    }
    ctx->pc = 0x780994u;
    // 0x780994: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x780994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780998: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x780998u;
    SET_GPR_U32(ctx, 31, 0x7809A0u);
    ctx->pc = 0x78099Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780998u;
    // 0x78099c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x780998u, 0x7809A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7809A0u;
label_7809a0:
    // 0x7809a0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7809a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7809a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7809a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7809a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7809a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7809ac: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x7809ACu;
    SET_GPR_U32(ctx, 31, 0x7809B4u);
    ctx->pc = 0x7809B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7809ACu;
    // 0x7809b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x7809ACu, 0x7809B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7809B4u;
label_7809b4:
    // 0x7809b4: 0x96050008  lhu         $a1, 0x8($s0)
    ctx->pc = 0x7809b4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7809b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7809b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7809bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7809bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7809c0: 0xb42821  addu        $a1, $a1, $s4
    ctx->pc = 0x7809c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    // 0x7809c4: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x7809C4u;
    SET_GPR_U32(ctx, 31, 0x7809CCu);
    ctx->pc = 0x7809C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7809C4u;
    // 0x7809c8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x7809C4u, 0x7809CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7809CCu;
label_7809cc:
    // 0x7809cc: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x7809ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7809d0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7809d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7809d4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x7809d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x7809d8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7809d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7809dc: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x7809dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7809e0: 0xc1e00e0  jal         func_780380
    ctx->pc = 0x7809E0u;
    SET_GPR_U32(ctx, 31, 0x7809E8u);
    ctx->pc = 0x7809E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7809E0u;
    // 0x7809e4: 0x52882  srl         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x780380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x780380u, 0x7809E0u, 0x7809E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7809E8u;
label_7809e8:
    // 0x7809e8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7809e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7809ec: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7809ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7809f0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7809f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7809f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7809f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7809f8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7809f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7809fc: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7809fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x780a00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x780a00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x780a04: 0x3e00008  jr          $ra
    ctx->pc = 0x780A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x780A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780A04u;
        // 0x780a08: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x780A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x780A0Cu;
    // 0x780a0c: 0x0  nop
    ctx->pc = 0x780a0cu;
    // NOP
}
