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

// Function: FUN_006ed0c0
// Address: 0x6ed0c0 - 0x6ed1b8
void FUN_006ed0c0_0x6ed0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ed0c0_0x6ed0c0");
#endif

    switch (ctx->pc) {
        case 0x6ed0dcu: goto label_6ed0dc;
        case 0x6ed0f0u: goto label_6ed0f0;
        case 0x6ed130u: goto label_6ed130;
        case 0x6ed178u: goto label_6ed178;
        case 0x6ed180u: goto label_6ed180;
        case 0x6ed190u: goto label_6ed190;
        case 0x6ed1a0u: goto label_6ed1a0;
        default: break;
    }

    ctx->pc = 0x6ed0c0u;

    // 0x6ed0c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6ed0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6ed0c4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6ed0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6ed0c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6ed0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6ed0cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6ed0ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed0d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ed0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ed0d4: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x6ED0D4u;
    SET_GPR_U32(ctx, 31, 0x6ED0DCu);
    ctx->pc = 0x6ED0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED0D4u;
    // 0x6ed0d8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x6ED0D4u, 0x6ED0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED0DCu;
label_6ed0dc:
    // 0x6ed0dc: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x6ed0dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x6ed0e0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6ED0E0u;
    {
        const bool branch_taken_0x6ed0e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ED0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED0E0u;
        // 0x6ed0e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed0e0) {
            ctx->pc = 0x6ED11Cu;
            goto label_6ed11c;
        }
    }
    ctx->pc = 0x6ED0E8u;
    // 0x6ed0e8: 0x260517e4  addiu       $a1, $s0, 0x17E4
    ctx->pc = 0x6ed0e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 6116));
    // 0x6ed0ec: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6ed0ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6ed0f0:
    // 0x6ed0f0: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x6ed0f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6ed0f4: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x6ed0f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6ed0f8: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x6ed0f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ed0fc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6ed0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6ed100: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x6ed100u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ed104: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6ed104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6ed108: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x6ed108u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6ed10c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6ED10Cu;
    {
        const bool branch_taken_0x6ed10c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ED110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED10Cu;
        // 0x6ed110: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed10c) {
            ctx->pc = 0x6ED0F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ed0f0;
        }
    }
    ctx->pc = 0x6ED114u;
    // 0x6ed114: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x6ED114u;
    {
        const bool branch_taken_0x6ed114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ED118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED114u;
        // 0x6ed118: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed114) {
            ctx->pc = 0x6ED1A8u;
            goto label_6ed1a8;
        }
    }
    ctx->pc = 0x6ED11Cu;
label_6ed11c:
    // 0x6ed11c: 0x26020088  addiu       $v0, $s0, 0x88
    ctx->pc = 0x6ed11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 136));
    // 0x6ed120: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6ed120u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed124: 0xaf82c6b8  sw          $v0, -0x3948($gp)
    ctx->pc = 0x6ed124u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952632), GPR_U32(ctx, 2));
    // 0x6ed128: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x6ed128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x6ed12c: 0x0  nop
    ctx->pc = 0x6ed12cu;
    // NOP
label_6ed130:
    // 0x6ed130: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x6ed130u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6ed134: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6ed134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6ed138: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x6ed138u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6ed13c: 0x0  nop
    ctx->pc = 0x6ed13cu;
    // NOP
    // 0x6ed140: 0x0  nop
    ctx->pc = 0x6ed140u;
    // NOP
    // 0x6ed144: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6ED144u;
    {
        const bool branch_taken_0x6ed144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ED148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED144u;
        // 0x6ed148: 0x3a31021  addu        $v0, $sp, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed144) {
            ctx->pc = 0x6ED130u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ed130;
        }
    }
    ctx->pc = 0x6ED14Cu;
    // 0x6ed14c: 0x3c08006f  lui         $t0, 0x6F
    ctx->pc = 0x6ed14cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)111 << 16));
    // 0x6ed150: 0x3c09006f  lui         $t1, 0x6F
    ctx->pc = 0x6ed150u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)111 << 16));
    // 0x6ed154: 0x2508cb40  addiu       $t0, $t0, -0x34C0
    ctx->pc = 0x6ed154u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294953792));
    // 0x6ed158: 0x2529cbc0  addiu       $t1, $t1, -0x3440
    ctx->pc = 0x6ed158u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294953920));
    // 0x6ed15c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ed15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed160: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6ed160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed164: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x6ed164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6ed168: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6ed168u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ed16c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6ed16cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed170: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x6ED170u;
    SET_GPR_U32(ctx, 31, 0x6ED178u);
    ctx->pc = 0x6ED174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED170u;
    // 0x6ed174: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x6ED170u, 0x6ED178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED178u;
label_6ed178:
    // 0x6ed178: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6ED178u;
    SET_GPR_U32(ctx, 31, 0x6ED180u);
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6ED178u, 0x6ED180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED180u;
label_6ed180:
    // 0x6ed180: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6ED180u;
    {
        const bool branch_taken_0x6ed180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ED184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED180u;
        // 0x6ed184: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed180) {
            ctx->pc = 0x6ED198u;
            goto label_6ed198;
        }
    }
    ctx->pc = 0x6ED188u;
    // 0x6ed188: 0xc1bb396  jal         func_6ECE58
    ctx->pc = 0x6ED188u;
    SET_GPR_U32(ctx, 31, 0x6ED190u);
    ctx->pc = 0x6ED18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED188u;
    // 0x6ed18c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ECE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ECE58u, 0x6ED188u, 0x6ED190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED190u;
label_6ed190:
    // 0x6ed190: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6ED190u;
    {
        const bool branch_taken_0x6ed190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ED194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED190u;
        // 0x6ed194: 0xaf80c6b8  sw          $zero, -0x3948($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294952632), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed190) {
            ctx->pc = 0x6ED1A4u;
            goto label_6ed1a4;
        }
    }
    ctx->pc = 0x6ED198u;
label_6ed198:
    // 0x6ed198: 0xc1bb3ea  jal         func_6ECFA8
    ctx->pc = 0x6ED198u;
    SET_GPR_U32(ctx, 31, 0x6ED1A0u);
    ctx->pc = 0x6ED19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED198u;
    // 0x6ed19c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ECFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ECFA8u, 0x6ED198u, 0x6ED1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED1A0u;
label_6ed1a0:
    // 0x6ed1a0: 0xaf80c6b8  sw          $zero, -0x3948($gp)
    ctx->pc = 0x6ed1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952632), GPR_U32(ctx, 0));
label_6ed1a4:
    // 0x6ed1a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6ed1a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6ed1a8:
    // 0x6ed1a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6ed1a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ed1ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ed1acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ed1b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6ED1B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ED1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED1B0u;
        // 0x6ed1b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ED1B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ED1B8u;
}
