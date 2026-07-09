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

// Function: FUN_006d65f0
// Address: 0x6d65f0 - 0x6d6798
void FUN_006d65f0_0x6d65f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d65f0_0x6d65f0");
#endif

    switch (ctx->pc) {
        case 0x6d6618u: goto label_6d6618;
        case 0x6d6624u: goto label_6d6624;
        case 0x6d662cu: goto label_6d662c;
        case 0x6d663cu: goto label_6d663c;
        case 0x6d6654u: goto label_6d6654;
        case 0x6d6660u: goto label_6d6660;
        case 0x6d6674u: goto label_6d6674;
        case 0x6d6690u: goto label_6d6690;
        case 0x6d66d4u: goto label_6d66d4;
        case 0x6d66dcu: goto label_6d66dc;
        case 0x6d6700u: goto label_6d6700;
        case 0x6d6748u: goto label_6d6748;
        case 0x6d676cu: goto label_6d676c;
        case 0x6d6774u: goto label_6d6774;
        default: break;
    }

    ctx->pc = 0x6d65f0u;

    // 0x6d65f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6d65f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6d65f4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6d65f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6d65f8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6d65f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6d65fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6d65fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6600: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6d6600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6d6604: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6d6604u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d6608: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6d6608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6d660c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6D660Cu;
    {
        const bool branch_taken_0x6d660c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D660Cu;
        // 0x6d6610: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d660c) {
            ctx->pc = 0x6D6624u;
            goto label_6d6624;
        }
    }
    ctx->pc = 0x6D6614u;
    // 0x6d6614: 0x0  nop
    ctx->pc = 0x6d6614u;
    // NOP
label_6d6618:
    // 0x6d6618: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d6618u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d661c: 0xc16ab6c  jal         func_5AADB0
    ctx->pc = 0x6D661Cu;
    SET_GPR_U32(ctx, 31, 0x6D6624u);
    ctx->pc = 0x6D6620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D661Cu;
    // 0x6d6620: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AADB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AADB0u, 0x6D661Cu, 0x6D6624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6624u;
label_6d6624:
    // 0x6d6624: 0xc16acd0  jal         func_5AB340
    ctx->pc = 0x6D6624u;
    SET_GPR_U32(ctx, 31, 0x6D662Cu);
    ctx->pc = 0x6D6628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6624u;
    // 0x6d6628: 0x9384c17a  lbu         $a0, -0x3E86($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB340u, 0x6D6624u, 0x6D662Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D662Cu;
label_6d662c:
    // 0x6d662c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D662Cu;
    {
        const bool branch_taken_0x6d662c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D662Cu;
        // 0x6d6630: 0x9384c17a  lbu         $a0, -0x3E86($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d662c) {
            ctx->pc = 0x6D6648u;
            goto label_6d6648;
        }
    }
    ctx->pc = 0x6D6634u;
    // 0x6d6634: 0xc16acc2  jal         func_5AB308
    ctx->pc = 0x6D6634u;
    SET_GPR_U32(ctx, 31, 0x6D663Cu);
    ctx->pc = 0x6D6638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6634u;
    // 0x6d6638: 0x9384c17a  lbu         $a0, -0x3E86($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB308u, 0x6D6634u, 0x6D663Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D663Cu;
label_6d663c:
    // 0x6d663c: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6D663Cu;
    {
        const bool branch_taken_0x6d663c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D663Cu;
        // 0x6d6640: 0x9385c17e  lbu         $a1, -0x3E82($gp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951294)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d663c) {
            ctx->pc = 0x6D6618u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d6618;
        }
    }
    ctx->pc = 0x6D6644u;
    // 0x6d6644: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d6644u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
label_6d6648:
    // 0x6d6648: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d6648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d664c: 0xc16a50a  jal         func_5A9428
    ctx->pc = 0x6D664Cu;
    SET_GPR_U32(ctx, 31, 0x6D6654u);
    ctx->pc = 0x6D6650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D664Cu;
    // 0x6d6650: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9428u, 0x6D664Cu, 0x6D6654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6654u;
label_6d6654:
    // 0x6d6654: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6d6654u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6658: 0xc1b6362  jal         func_6D8D88
    ctx->pc = 0x6D6658u;
    SET_GPR_U32(ctx, 31, 0x6D6660u);
    ctx->pc = 0x6D665Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6658u;
    // 0x6d665c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8D88u, 0x6D6658u, 0x6D6660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6660u;
label_6d6660:
    // 0x6d6660: 0x9382c17e  lbu         $v0, -0x3E82($gp)
    ctx->pc = 0x6d6660u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951294)));
    // 0x6d6664: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D6664u;
    {
        const bool branch_taken_0x6d6664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D6668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6664u;
        // 0x6d6668: 0x8f84c170  lw          $a0, -0x3E90($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6664) {
            ctx->pc = 0x6D6680u;
            goto label_6d6680;
        }
    }
    ctx->pc = 0x6D666Cu;
    // 0x6d666c: 0xc1bd404  jal         func_6F5010
    ctx->pc = 0x6D666Cu;
    SET_GPR_U32(ctx, 31, 0x6D6674u);
    ctx->pc = 0x6D6670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D666Cu;
    // 0x6d6670: 0x9385c180  lbu         $a1, -0x3E80($gp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5010u, 0x6D666Cu, 0x6D6674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6674u;
label_6d6674:
    // 0x6d6674: 0x8f83c16c  lw          $v1, -0x3E94($gp)
    ctx->pc = 0x6d6674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951276)));
    // 0x6d6678: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x6d6678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x6d667c: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x6d667cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_6d6680:
    // 0x6d6680: 0x12400020  beqz        $s2, . + 4 + (0x20 << 2)
    ctx->pc = 0x6D6680u;
    {
        const bool branch_taken_0x6d6680 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6680u;
        // 0x6d6684: 0x9382c17e  lbu         $v0, -0x3E82($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951294)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6680) {
            ctx->pc = 0x6D6704u;
            goto label_6d6704;
        }
    }
    ctx->pc = 0x6D6688u;
    // 0x6d6688: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D6688u;
    SET_GPR_U32(ctx, 31, 0x6D6690u);
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D6688u, 0x6D6690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6690u;
label_6d6690:
    // 0x6d6690: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6d6690u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6d6694: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6d6694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6d6698: 0x10430019  beq         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x6D6698u;
    {
        const bool branch_taken_0x6d6698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6D669Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6698u;
        // 0x6d669c: 0x9384c17a  lbu         $a0, -0x3E86($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6698) {
            ctx->pc = 0x6D6700u;
            goto label_6d6700;
        }
    }
    ctx->pc = 0x6D66A0u;
    // 0x6d66a0: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d66a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d66a4: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d66a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d66a8: 0x2447a7d0  addiu       $a3, $v0, -0x5830
    ctx->pc = 0x6d66a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944720));
    // 0x6d66ac: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x6d66acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6d66b0: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x6d66b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6d66b4: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x6d66b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6d66b8: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x6d66b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6d66bc: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6d66bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d66c0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6d66c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d66c4: 0xb3a5000f  sdl         $a1, 0xF($sp)
    ctx->pc = 0x6d66c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d66c8: 0xb7a50008  sdr         $a1, 0x8($sp)
    ctx->pc = 0x6d66c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d66cc: 0xc16b41e  jal         func_5AD078
    ctx->pc = 0x6D66CCu;
    SET_GPR_U32(ctx, 31, 0x6D66D4u);
    ctx->pc = 0x6D66D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D66CCu;
    // 0x6d66d0: 0x2610a7e0  addiu       $s0, $s0, -0x5820 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD078u, 0x6D66CCu, 0x6D66D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D66D4u;
label_6d66d4:
    // 0x6d66d4: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D66D4u;
    SET_GPR_U32(ctx, 31, 0x6D66DCu);
    ctx->pc = 0x6D66D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D66D4u;
    // 0x6d66d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D66D4u, 0x6D66DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D66DCu;
label_6d66dc:
    // 0x6d66dc: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x6d66dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6d66e0: 0x8f89c164  lw          $t1, -0x3E9C($gp)
    ctx->pc = 0x6d66e0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951268)));
    // 0x6d66e4: 0x3a32021  addu        $a0, $sp, $v1
    ctx->pc = 0x6d66e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x6d66e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d66e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d66ec: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x6d66ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6d66f0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d66f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d66f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d66f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d66f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D66F8u;
    SET_GPR_U32(ctx, 31, 0x6D6700u);
    ctx->pc = 0x6D66FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D66F8u;
    // 0x6d66fc: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D66F8u, 0x6D6700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6700u;
label_6d6700:
    // 0x6d6700: 0x9382c17e  lbu         $v0, -0x3E82($gp)
    ctx->pc = 0x6d6700u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951294)));
label_6d6704:
    // 0x6d6704: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6D6704u;
    {
        const bool branch_taken_0x6d6704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d6704) {
            ctx->pc = 0x6D676Cu;
            goto label_6d676c;
        }
    }
    ctx->pc = 0x6D670Cu;
    // 0x6d670c: 0x16400017  bnez        $s2, . + 4 + (0x17 << 2)
    ctx->pc = 0x6D670Cu;
    {
        const bool branch_taken_0x6d670c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D6710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D670Cu;
        // 0x6d6710: 0x9384c17a  lbu         $a0, -0x3E86($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d670c) {
            ctx->pc = 0x6D676Cu;
            goto label_6d676c;
        }
    }
    ctx->pc = 0x6D6714u;
    // 0x6d6714: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d6714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d6718: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d6718u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d671c: 0x2447a7d0  addiu       $a3, $v0, -0x5830
    ctx->pc = 0x6d671cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944720));
    // 0x6d6720: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x6d6720u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6d6724: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x6d6724u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6d6728: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x6d6728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6d672c: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x6d672cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6d6730: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6d6730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d6734: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6d6734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d6738: 0xb3a5000f  sdl         $a1, 0xF($sp)
    ctx->pc = 0x6d6738u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d673c: 0xb7a50008  sdr         $a1, 0x8($sp)
    ctx->pc = 0x6d673cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d6740: 0xc16b402  jal         func_5AD008
    ctx->pc = 0x6D6740u;
    SET_GPR_U32(ctx, 31, 0x6D6748u);
    ctx->pc = 0x6D6744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6740u;
    // 0x6d6744: 0x2610a810  addiu       $s0, $s0, -0x57F0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD008u, 0x6D6740u, 0x6D6748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6748u;
label_6d6748:
    // 0x6d6748: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x6d6748u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6d674c: 0x8f89c164  lw          $t1, -0x3E9C($gp)
    ctx->pc = 0x6d674cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951268)));
    // 0x6d6750: 0x3a32021  addu        $a0, $sp, $v1
    ctx->pc = 0x6d6750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x6d6754: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d6754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6758: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x6d6758u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6d675c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d675cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6760: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x6d6760u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6764: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D6764u;
    SET_GPR_U32(ctx, 31, 0x6D676Cu);
    ctx->pc = 0x6D6768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6764u;
    // 0x6d6768: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D6764u, 0x6D676Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D676Cu;
label_6d676c:
    // 0x6d676c: 0xc1b5766  jal         func_6D5D98
    ctx->pc = 0x6D676Cu;
    SET_GPR_U32(ctx, 31, 0x6D6774u);
    ctx->pc = 0x6D6770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D676Cu;
    // 0x6d6770: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D5D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5D98u, 0x6D676Cu, 0x6D6774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6774u;
label_6d6774:
    // 0x6d6774: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d6774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d6778: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6d6778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d677c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6d677cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d6780: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6d6780u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d6784: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6d6784u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d6788: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d6788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d678c: 0xa382c17f  sb          $v0, -0x3E81($gp)
    ctx->pc = 0x6d678cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951295), (uint8_t)GPR_U32(ctx, 2));
    // 0x6d6790: 0x3e00008  jr          $ra
    ctx->pc = 0x6D6790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D6794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6790u;
        // 0x6d6794: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D6790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D6798u;
}
