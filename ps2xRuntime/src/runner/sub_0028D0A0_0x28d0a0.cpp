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

// Function: sub_0028D0A0
// Address: 0x28d0a0 - 0x28d218
void sub_0028D0A0_0x28d0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028D0A0_0x28d0a0");
#endif

    switch (ctx->pc) {
        case 0x28d10cu: goto label_28d10c;
        case 0x28d124u: goto label_28d124;
        case 0x28d134u: goto label_28d134;
        case 0x28d14cu: goto label_28d14c;
        case 0x28d178u: goto label_28d178;
        case 0x28d180u: goto label_28d180;
        case 0x28d1c8u: goto label_28d1c8;
        case 0x28d1fcu: goto label_28d1fc;
        default: break;
    }

    ctx->pc = 0x28d0a0u;

    // 0x28d0a0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x28d0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x28d0a4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x28d0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x28d0a8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x28d0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x28d0ac: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28d0acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28d0b0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x28d0b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d0b4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x28d0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x28d0b8: 0x9065cfe0  lbu         $a1, -0x3020($v1)
    ctx->pc = 0x28d0b8u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x90CFE0u));
    // 0x28d0bc: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x28d0bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28d0c0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x28d0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x28d0c4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x28d0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x28d0c8: 0x24515b20  addiu       $s1, $v0, 0x5B20
    ctx->pc = 0x28d0c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 23328));
    // 0x28d0cc: 0xa2450000  sb          $a1, 0x0($s2)
    ctx->pc = 0x28d0ccu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x28d0d0: 0x92240044  lbu         $a0, 0x44($s1)
    ctx->pc = 0x28d0d0u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x885B64u));
    // 0x28d0d4: 0x204102b  sltu        $v0, $s0, $a0
    ctx->pc = 0x28d0d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x28d0d8: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x28D0D8u;
    {
        const bool branch_taken_0x28d0d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D0D8u;
        // 0x28d0dc: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d0d8) {
            ctx->pc = 0x28D154u;
            goto label_28d154;
        }
    }
    ctx->pc = 0x28D0E0u;
    // 0x28d0e0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28d0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28d0e4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x28d0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x28d0e8: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x28d0e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x28d0ec: 0x8c4a0008  lw          $t2, 0x8($v0)
    ctx->pc = 0x28d0ecu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x28d0f0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x28d0f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d0f4: 0x27a80044  addiu       $t0, $sp, 0x44
    ctx->pc = 0x28d0f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x28d0f8: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x28d0f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x28d0fc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x28d0fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d100: 0x24a56360  addiu       $a1, $a1, 0x6360
    ctx->pc = 0x28d100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25440));
    // 0x28d104: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28D104u;
    SET_GPR_U32(ctx, 31, 0x28D10Cu);
    ctx->pc = 0x28D108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D104u;
    // 0x28d108: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28D104u, 0x28D10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D10Cu;
label_28d10c:
    // 0x28d10c: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x28d10cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x28d110: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x28d110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d114: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x28d114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d118: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x28d118u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d11c: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x28D11Cu;
    SET_GPR_U32(ctx, 31, 0x28D124u);
    ctx->pc = 0x28D120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D11Cu;
    // 0x28d120: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x28D11Cu, 0x28D124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D124u;
label_28d124:
    // 0x28d124: 0x97a40044  lhu         $a0, 0x44($sp)
    ctx->pc = 0x28d124u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x28d128: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x28d128u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x28d12c: 0xc0a3276  jal         func_28C9D8
    ctx->pc = 0x28D12Cu;
    SET_GPR_U32(ctx, 31, 0x28D134u);
    ctx->pc = 0x28D130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D12Cu;
    // 0x28d130: 0x261063d0  addiu       $s0, $s0, 0x63D0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 25552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C9D8u, 0x28D12Cu, 0x28D134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D134u;
label_28d134:
    // 0x28d134: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x28d134u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x28d138: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x28d138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d13c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x28d13cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d140: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x28d140u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d144: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28D144u;
    SET_GPR_U32(ctx, 31, 0x28D14Cu);
    ctx->pc = 0x28D148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D144u;
    // 0x28d148: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28D144u, 0x28D14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D14Cu;
label_28d14c:
    // 0x28d14c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x28D14Cu;
    {
        const bool branch_taken_0x28d14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D14Cu;
        // 0x28d150: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d14c) {
            ctx->pc = 0x28D200u;
            goto label_28d200;
        }
    }
    ctx->pc = 0x28D154u;
label_28d154:
    // 0x28d154: 0x92220044  lbu         $v0, 0x44($s1)
    ctx->pc = 0x28d154u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x28d158: 0x92230045  lbu         $v1, 0x45($s1)
    ctx->pc = 0x28d158u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 69)));
    // 0x28d15c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28d15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28d160: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x28d160u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x28d164: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x28D164u;
    {
        const bool branch_taken_0x28d164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D164u;
        // 0x28d168: 0x2041023  subu        $v0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d164) {
            ctx->pc = 0x28D1FCu;
            goto label_28d1fc;
        }
    }
    ctx->pc = 0x28D16Cu;
    // 0x28d16c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x28d16cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x28d170: 0xc078476  jal         func_1E11D8
    ctx->pc = 0x28D170u;
    SET_GPR_U32(ctx, 31, 0x28D178u);
    ctx->pc = 0x28D174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D170u;
    // 0x28d174: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E11D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E11D8u, 0x28D170u, 0x28D178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D178u;
label_28d178:
    // 0x28d178: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x28D178u;
    SET_GPR_U32(ctx, 31, 0x28D180u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x28D178u, 0x28D180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D180u;
label_28d180:
    // 0x28d180: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x28d180u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d184: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x28d184u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28d188: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28d188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28d18c: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x28D18Cu;
    {
        const bool branch_taken_0x28d18c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28D190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D18Cu;
        // 0x28d190: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d18c) {
            ctx->pc = 0x28D1D0u;
            goto label_28d1d0;
        }
    }
    ctx->pc = 0x28D194u;
    // 0x28d194: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x28D194u;
    {
        const bool branch_taken_0x28d194 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x28d194) {
            ctx->pc = 0x28D198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28D194u;
            // 0x28d198: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x28D19Cu;
            goto label_28d19c;
        }
    }
    ctx->pc = 0x28D19Cu;
label_28d19c:
    // 0x28d19c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x28d19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x28d1a0: 0x8c460014  lw          $a2, 0x14($v0)
    ctx->pc = 0x28d1a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x28d1a4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28d1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28d1a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x28d1a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d1ac: 0x24a563e0  addiu       $a1, $a1, 0x63E0
    ctx->pc = 0x28d1acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25568));
    // 0x28d1b0: 0xc7001b  divu        $zero, $a2, $a3
    ctx->pc = 0x28d1b0u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x28d1b4: 0x3012  mflo        $a2
    ctx->pc = 0x28d1b4u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x28d1b8: 0x3810  mfhi        $a3
    ctx->pc = 0x28d1b8u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x28d1bc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x28d1bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x28d1c0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28D1C0u;
    SET_GPR_U32(ctx, 31, 0x28D1C8u);
    ctx->pc = 0x28D1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D1C0u;
    // 0x28d1c4: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28D1C0u, 0x28D1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D1C8u;
label_28d1c8:
    // 0x28d1c8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x28D1C8u;
    {
        const bool branch_taken_0x28d1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D1C8u;
        // 0x28d1cc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d1c8) {
            ctx->pc = 0x28D200u;
            goto label_28d200;
        }
    }
    ctx->pc = 0x28D1D0u;
label_28d1d0:
    // 0x28d1d0: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x28D1D0u;
    {
        const bool branch_taken_0x28d1d0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x28d1d0) {
            ctx->pc = 0x28D1D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28D1D0u;
            // 0x28d1d4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x28D1D8u;
            goto label_28d1d8;
        }
    }
    ctx->pc = 0x28D1D8u;
label_28d1d8:
    // 0x28d1d8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x28d1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x28d1dc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28d1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28d1e0: 0x8c460014  lw          $a2, 0x14($v0)
    ctx->pc = 0x28d1e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x28d1e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x28d1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d1e8: 0x24a563f8  addiu       $a1, $a1, 0x63F8
    ctx->pc = 0x28d1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25592));
    // 0x28d1ec: 0xc7001b  divu        $zero, $a2, $a3
    ctx->pc = 0x28d1ecu;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x28d1f0: 0x3012  mflo        $a2
    ctx->pc = 0x28d1f0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x28d1f4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28D1F4u;
    SET_GPR_U32(ctx, 31, 0x28D1FCu);
    ctx->pc = 0x28D1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D1F4u;
    // 0x28d1f8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28D1F4u, 0x28D1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D1FCu;
label_28d1fc:
    // 0x28d1fc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x28d1fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_28d200:
    // 0x28d200: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x28d200u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x28d204: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x28d204u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x28d208: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x28d208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x28d20c: 0x3e00008  jr          $ra
    ctx->pc = 0x28D20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28D210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D20Cu;
        // 0x28d210: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28D20Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28D214u;
    // 0x28d214: 0x0  nop
    ctx->pc = 0x28d214u;
    // NOP
}
