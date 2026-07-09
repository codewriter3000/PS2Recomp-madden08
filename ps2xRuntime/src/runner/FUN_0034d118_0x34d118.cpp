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

// Function: FUN_0034d118
// Address: 0x34d118 - 0x34d20c
void FUN_0034d118_0x34d118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034d118_0x34d118");
#endif

    switch (ctx->pc) {
        case 0x34d118u: goto label_34d118;
        case 0x34d11cu: goto label_34d11c;
        case 0x34d120u: goto label_34d120;
        case 0x34d124u: goto label_34d124;
        case 0x34d128u: goto label_34d128;
        case 0x34d12cu: goto label_34d12c;
        case 0x34d130u: goto label_34d130;
        case 0x34d134u: goto label_34d134;
        case 0x34d138u: goto label_34d138;
        case 0x34d13cu: goto label_34d13c;
        case 0x34d140u: goto label_34d140;
        case 0x34d144u: goto label_34d144;
        case 0x34d148u: goto label_34d148;
        case 0x34d14cu: goto label_34d14c;
        case 0x34d150u: goto label_34d150;
        case 0x34d154u: goto label_34d154;
        case 0x34d158u: goto label_34d158;
        case 0x34d15cu: goto label_34d15c;
        case 0x34d160u: goto label_34d160;
        case 0x34d164u: goto label_34d164;
        case 0x34d168u: goto label_34d168;
        case 0x34d16cu: goto label_34d16c;
        case 0x34d170u: goto label_34d170;
        case 0x34d174u: goto label_34d174;
        case 0x34d178u: goto label_34d178;
        case 0x34d17cu: goto label_34d17c;
        case 0x34d180u: goto label_34d180;
        case 0x34d184u: goto label_34d184;
        case 0x34d188u: goto label_34d188;
        case 0x34d18cu: goto label_34d18c;
        case 0x34d190u: goto label_34d190;
        case 0x34d194u: goto label_34d194;
        case 0x34d198u: goto label_34d198;
        case 0x34d19cu: goto label_34d19c;
        case 0x34d1a0u: goto label_34d1a0;
        case 0x34d1a4u: goto label_34d1a4;
        case 0x34d1a8u: goto label_34d1a8;
        case 0x34d1acu: goto label_34d1ac;
        case 0x34d1b0u: goto label_34d1b0;
        case 0x34d1b4u: goto label_34d1b4;
        case 0x34d1b8u: goto label_34d1b8;
        case 0x34d1bcu: goto label_34d1bc;
        case 0x34d1c0u: goto label_34d1c0;
        case 0x34d1c4u: goto label_34d1c4;
        case 0x34d1c8u: goto label_34d1c8;
        case 0x34d1ccu: goto label_34d1cc;
        case 0x34d1d0u: goto label_34d1d0;
        case 0x34d1d4u: goto label_34d1d4;
        case 0x34d1d8u: goto label_34d1d8;
        case 0x34d1dcu: goto label_34d1dc;
        case 0x34d1e0u: goto label_34d1e0;
        case 0x34d1e4u: goto label_34d1e4;
        case 0x34d1e8u: goto label_34d1e8;
        case 0x34d1ecu: goto label_34d1ec;
        case 0x34d1f0u: goto label_34d1f0;
        case 0x34d1f4u: goto label_34d1f4;
        case 0x34d1f8u: goto label_34d1f8;
        case 0x34d1fcu: goto label_34d1fc;
        case 0x34d200u: goto label_34d200;
        case 0x34d204u: goto label_34d204;
        case 0x34d208u: goto label_34d208;
        default: break;
    }

    ctx->pc = 0x34d118u;

label_34d118:
    // 0x34d118: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x34d118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_34d11c:
    // 0x34d11c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x34d11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_34d120:
    // 0x34d120: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34d120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_34d124:
    // 0x34d124: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x34d124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34d128:
    // 0x34d128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34d128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34d12c:
    // 0x34d12c: 0xc115ad6  jal         func_456B58
label_34d130:
    if (ctx->pc == 0x34D130u) {
        ctx->pc = 0x34D130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D12Cu;
        // 0x34d130: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D134u;
        goto label_34d134;
    }
    ctx->pc = 0x34D12Cu;
    SET_GPR_U32(ctx, 31, 0x34D134u);
    ctx->pc = 0x34D130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D12Cu;
    // 0x34d130: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34D12Cu, 0x34D134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D134u;
label_34d134:
    // 0x34d134: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34d134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34d138:
    // 0x34d138: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34d138u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34d13c:
    // 0x34d13c: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34d13cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34d140:
    // 0x34d140: 0xa0f809  jalr        $a1
label_34d144:
    if (ctx->pc == 0x34D144u) {
        ctx->pc = 0x34D144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D140u;
        // 0x34d144: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D148u;
        goto label_34d148;
    }
    ctx->pc = 0x34D140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34D148u);
        ctx->pc = 0x34D144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D140u;
        // 0x34d144: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D140u, 0x34D148u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D148u;
label_34d148:
    // 0x34d148: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34d148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34d14c:
    // 0x34d14c: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x34d14cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34d150:
    // 0x34d150: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x34d150u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34d154:
    // 0x34d154: 0xa0f809  jalr        $a1
label_34d158:
    if (ctx->pc == 0x34D158u) {
        ctx->pc = 0x34D158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D154u;
        // 0x34d158: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D15Cu;
        goto label_34d15c;
    }
    ctx->pc = 0x34D154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34D15Cu);
        ctx->pc = 0x34D158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D154u;
        // 0x34d158: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D154u, 0x34D15Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D15Cu;
label_34d15c:
    // 0x34d15c: 0x16020027  bne         $s0, $v0, . + 4 + (0x27 << 2)
label_34d160:
    if (ctx->pc == 0x34D160u) {
        ctx->pc = 0x34D160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D15Cu;
        // 0x34d160: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D164u;
        goto label_34d164;
    }
    ctx->pc = 0x34D15Cu;
    {
        const bool branch_taken_0x34d15c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x34D160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D15Cu;
        // 0x34d160: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d15c) {
            ctx->pc = 0x34D1FCu;
            goto label_34d1fc;
        }
    }
    ctx->pc = 0x34D164u;
label_34d164:
    // 0x34d164: 0xc117a02  jal         func_45E808
label_34d168:
    if (ctx->pc == 0x34D168u) {
        ctx->pc = 0x34D16Cu;
        goto label_34d16c;
    }
    ctx->pc = 0x34D164u;
    SET_GPR_U32(ctx, 31, 0x34D16Cu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34D164u, 0x34D16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D16Cu;
label_34d16c:
    // 0x34d16c: 0xc117170  jal         func_45C5C0
label_34d170:
    if (ctx->pc == 0x34D170u) {
        ctx->pc = 0x34D170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D16Cu;
        // 0x34d170: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D174u;
        goto label_34d174;
    }
    ctx->pc = 0x34D16Cu;
    SET_GPR_U32(ctx, 31, 0x34D174u);
    ctx->pc = 0x34D170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D16Cu;
    // 0x34d170: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34D16Cu, 0x34D174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D174u;
label_34d174:
    // 0x34d174: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34d174u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34d178:
    // 0x34d178: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34d178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34d17c:
    // 0x34d17c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34d17cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34d180:
    // 0x34d180: 0xc115ce6  jal         func_457398
label_34d184:
    if (ctx->pc == 0x34D184u) {
        ctx->pc = 0x34D184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D180u;
        // 0x34d184: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D188u;
        goto label_34d188;
    }
    ctx->pc = 0x34D180u;
    SET_GPR_U32(ctx, 31, 0x34D188u);
    ctx->pc = 0x34D184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D180u;
    // 0x34d184: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34D180u, 0x34D188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D188u;
label_34d188:
    // 0x34d188: 0xc0d3a52  jal         func_34E948
label_34d18c:
    if (ctx->pc == 0x34D18Cu) {
        ctx->pc = 0x34D18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D188u;
        // 0x34d18c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D190u;
        goto label_34d190;
    }
    ctx->pc = 0x34D188u;
    SET_GPR_U32(ctx, 31, 0x34D190u);
    ctx->pc = 0x34D18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D188u;
    // 0x34d18c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34E948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34E948u, 0x34D188u, 0x34D190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D190u;
label_34d190:
    // 0x34d190: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34d190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34d194:
    // 0x34d194: 0xc117a4c  jal         func_45E930
label_34d198:
    if (ctx->pc == 0x34D198u) {
        ctx->pc = 0x34D198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D194u;
        // 0x34d198: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D19Cu;
        goto label_34d19c;
    }
    ctx->pc = 0x34D194u;
    SET_GPR_U32(ctx, 31, 0x34D19Cu);
    ctx->pc = 0x34D198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D194u;
    // 0x34d198: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34D194u, 0x34D19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D19Cu;
label_34d19c:
    // 0x34d19c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34d19cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34d1a0:
    // 0x34d1a0: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x34d1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_34d1a4:
    // 0x34d1a4: 0xc115d5a  jal         func_457568
label_34d1a8:
    if (ctx->pc == 0x34D1A8u) {
        ctx->pc = 0x34D1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D1A4u;
        // 0x34d1a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D1ACu;
        goto label_34d1ac;
    }
    ctx->pc = 0x34D1A4u;
    SET_GPR_U32(ctx, 31, 0x34D1ACu);
    ctx->pc = 0x34D1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D1A4u;
    // 0x34d1a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34D1A4u, 0x34D1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D1ACu;
label_34d1ac:
    // 0x34d1ac: 0xae300044  sw          $s0, 0x44($s1)
    ctx->pc = 0x34d1acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 16));
label_34d1b0:
    // 0x34d1b0: 0xc0d39a2  jal         func_34E688
label_34d1b4:
    if (ctx->pc == 0x34D1B4u) {
        ctx->pc = 0x34D1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D1B0u;
        // 0x34d1b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D1B8u;
        goto label_34d1b8;
    }
    ctx->pc = 0x34D1B0u;
    SET_GPR_U32(ctx, 31, 0x34D1B8u);
    ctx->pc = 0x34D1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D1B0u;
    // 0x34d1b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34E688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34E688u, 0x34D1B0u, 0x34D1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D1B8u;
label_34d1b8:
    // 0x34d1b8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34d1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34d1bc:
    // 0x34d1bc: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x34d1bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_34d1c0:
    // 0x34d1c0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x34d1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_34d1c4:
    // 0x34d1c4: 0x40f809  jalr        $v0
label_34d1c8:
    if (ctx->pc == 0x34D1C8u) {
        ctx->pc = 0x34D1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D1C4u;
        // 0x34d1c8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D1CCu;
        goto label_34d1cc;
    }
    ctx->pc = 0x34D1C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34D1CCu);
        ctx->pc = 0x34D1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D1C4u;
        // 0x34d1c8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D1C4u, 0x34D1CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D1CCu;
label_34d1cc:
    // 0x34d1cc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34d1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34d1d0:
    // 0x34d1d0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34d1d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34d1d4:
    // 0x34d1d4: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x34d1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34d1d8:
    // 0x34d1d8: 0xa0f809  jalr        $a1
label_34d1dc:
    if (ctx->pc == 0x34D1DCu) {
        ctx->pc = 0x34D1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D1D8u;
        // 0x34d1dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D1E0u;
        goto label_34d1e0;
    }
    ctx->pc = 0x34D1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34D1E0u);
        ctx->pc = 0x34D1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D1D8u;
        // 0x34d1dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D1D8u, 0x34D1E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D1E0u;
label_34d1e0:
    // 0x34d1e0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34d1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34d1e4:
    // 0x34d1e4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x34d1e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_34d1e8:
    // 0x34d1e8: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x34d1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_34d1ec:
    // 0x34d1ec: 0xa0f809  jalr        $a1
label_34d1f0:
    if (ctx->pc == 0x34D1F0u) {
        ctx->pc = 0x34D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D1ECu;
        // 0x34d1f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D1F4u;
        goto label_34d1f4;
    }
    ctx->pc = 0x34D1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34D1F4u);
        ctx->pc = 0x34D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D1ECu;
        // 0x34d1f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D1ECu, 0x34D1F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D1F4u;
label_34d1f4:
    // 0x34d1f4: 0xae220040  sw          $v0, 0x40($s1)
    ctx->pc = 0x34d1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
label_34d1f8:
    // 0x34d1f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x34d1f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34d1fc:
    // 0x34d1fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34d1fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34d200:
    // 0x34d200: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34d200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34d204:
    // 0x34d204: 0x3e00008  jr          $ra
label_34d208:
    if (ctx->pc == 0x34D208u) {
        ctx->pc = 0x34D208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D204u;
        // 0x34d208: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D20Cu;
        goto label_fallthrough_0x34d204;
    }
    ctx->pc = 0x34D204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34D208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D204u;
        // 0x34d208: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34d204:
    ctx->pc = 0x34D20Cu;
}
