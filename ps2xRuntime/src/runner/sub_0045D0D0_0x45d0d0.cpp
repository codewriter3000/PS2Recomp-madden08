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

// Function: sub_0045D0D0
// Address: 0x45d0d0 - 0x45d218
void sub_0045D0D0_0x45d0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045D0D0_0x45d0d0");
#endif

    switch (ctx->pc) {
        case 0x45d0d0u: goto label_45d0d0;
        case 0x45d0d4u: goto label_45d0d4;
        case 0x45d0d8u: goto label_45d0d8;
        case 0x45d0dcu: goto label_45d0dc;
        case 0x45d0e0u: goto label_45d0e0;
        case 0x45d0e4u: goto label_45d0e4;
        case 0x45d0e8u: goto label_45d0e8;
        case 0x45d0ecu: goto label_45d0ec;
        case 0x45d0f0u: goto label_45d0f0;
        case 0x45d0f4u: goto label_45d0f4;
        case 0x45d0f8u: goto label_45d0f8;
        case 0x45d0fcu: goto label_45d0fc;
        case 0x45d100u: goto label_45d100;
        case 0x45d104u: goto label_45d104;
        case 0x45d108u: goto label_45d108;
        case 0x45d10cu: goto label_45d10c;
        case 0x45d110u: goto label_45d110;
        case 0x45d114u: goto label_45d114;
        case 0x45d118u: goto label_45d118;
        case 0x45d11cu: goto label_45d11c;
        case 0x45d120u: goto label_45d120;
        case 0x45d124u: goto label_45d124;
        case 0x45d128u: goto label_45d128;
        case 0x45d12cu: goto label_45d12c;
        case 0x45d130u: goto label_45d130;
        case 0x45d134u: goto label_45d134;
        case 0x45d138u: goto label_45d138;
        case 0x45d13cu: goto label_45d13c;
        case 0x45d140u: goto label_45d140;
        case 0x45d144u: goto label_45d144;
        case 0x45d148u: goto label_45d148;
        case 0x45d14cu: goto label_45d14c;
        case 0x45d150u: goto label_45d150;
        case 0x45d154u: goto label_45d154;
        case 0x45d158u: goto label_45d158;
        case 0x45d15cu: goto label_45d15c;
        case 0x45d160u: goto label_45d160;
        case 0x45d164u: goto label_45d164;
        case 0x45d168u: goto label_45d168;
        case 0x45d16cu: goto label_45d16c;
        case 0x45d170u: goto label_45d170;
        case 0x45d174u: goto label_45d174;
        case 0x45d178u: goto label_45d178;
        case 0x45d17cu: goto label_45d17c;
        case 0x45d180u: goto label_45d180;
        case 0x45d184u: goto label_45d184;
        case 0x45d188u: goto label_45d188;
        case 0x45d18cu: goto label_45d18c;
        case 0x45d190u: goto label_45d190;
        case 0x45d194u: goto label_45d194;
        case 0x45d198u: goto label_45d198;
        case 0x45d19cu: goto label_45d19c;
        case 0x45d1a0u: goto label_45d1a0;
        case 0x45d1a4u: goto label_45d1a4;
        case 0x45d1a8u: goto label_45d1a8;
        case 0x45d1acu: goto label_45d1ac;
        case 0x45d1b0u: goto label_45d1b0;
        case 0x45d1b4u: goto label_45d1b4;
        case 0x45d1b8u: goto label_45d1b8;
        case 0x45d1bcu: goto label_45d1bc;
        case 0x45d1c0u: goto label_45d1c0;
        case 0x45d1c4u: goto label_45d1c4;
        case 0x45d1c8u: goto label_45d1c8;
        case 0x45d1ccu: goto label_45d1cc;
        case 0x45d1d0u: goto label_45d1d0;
        case 0x45d1d4u: goto label_45d1d4;
        case 0x45d1d8u: goto label_45d1d8;
        case 0x45d1dcu: goto label_45d1dc;
        case 0x45d1e0u: goto label_45d1e0;
        case 0x45d1e4u: goto label_45d1e4;
        case 0x45d1e8u: goto label_45d1e8;
        case 0x45d1ecu: goto label_45d1ec;
        case 0x45d1f0u: goto label_45d1f0;
        case 0x45d1f4u: goto label_45d1f4;
        case 0x45d1f8u: goto label_45d1f8;
        case 0x45d1fcu: goto label_45d1fc;
        case 0x45d200u: goto label_45d200;
        case 0x45d204u: goto label_45d204;
        case 0x45d208u: goto label_45d208;
        case 0x45d20cu: goto label_45d20c;
        case 0x45d210u: goto label_45d210;
        case 0x45d214u: goto label_45d214;
        default: break;
    }

    ctx->pc = 0x45d0d0u;

label_45d0d0:
    // 0x45d0d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x45d0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_45d0d4:
    // 0x45d0d4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x45d0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_45d0d8:
    // 0x45d0d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x45d0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_45d0dc:
    // 0x45d0dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x45d0dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_45d0e0:
    // 0x45d0e0: 0xc117486  jal         func_45D218
label_45d0e4:
    if (ctx->pc == 0x45D0E4u) {
        ctx->pc = 0x45D0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D0E0u;
        // 0x45d0e4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D0E8u;
        goto label_45d0e8;
    }
    ctx->pc = 0x45D0E0u;
    SET_GPR_U32(ctx, 31, 0x45D0E8u);
    ctx->pc = 0x45D0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D0E0u;
    // 0x45d0e4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45D218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45D218u, 0x45D0E0u, 0x45D0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D0E8u;
label_45d0e8:
    // 0x45d0e8: 0xc115ad6  jal         func_456B58
label_45d0ec:
    if (ctx->pc == 0x45D0ECu) {
        ctx->pc = 0x45D0F0u;
        goto label_45d0f0;
    }
    ctx->pc = 0x45D0E8u;
    SET_GPR_U32(ctx, 31, 0x45D0F0u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x45D0E8u, 0x45D0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D0F0u;
label_45d0f0:
    // 0x45d0f0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45d0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45d0f4:
    // 0x45d0f4: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x45d0f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_45d0f8:
    // 0x45d0f8: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x45d0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_45d0fc:
    // 0x45d0fc: 0xa0f809  jalr        $a1
label_45d100:
    if (ctx->pc == 0x45D100u) {
        ctx->pc = 0x45D100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D0FCu;
        // 0x45d100: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D104u;
        goto label_45d104;
    }
    ctx->pc = 0x45D0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45D104u);
        ctx->pc = 0x45D100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D0FCu;
        // 0x45d100: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D0FCu, 0x45D104u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45D104u;
label_45d104:
    // 0x45d104: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45d104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45d108:
    // 0x45d108: 0x26270010  addiu       $a3, $s1, 0x10
    ctx->pc = 0x45d108u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_45d10c:
    // 0x45d10c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x45d10cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45d110:
    // 0x45d110: 0x8ce6000c  lw          $a2, 0xC($a3)
    ctx->pc = 0x45d110u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_45d114:
    // 0x45d114: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x45d114u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_45d118:
    // 0x45d118: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x45d118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_45d11c:
    // 0x45d11c: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x45d11cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_45d120:
    // 0x45d120: 0x60f809  jalr        $v1
label_45d124:
    if (ctx->pc == 0x45D124u) {
        ctx->pc = 0x45D124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D120u;
        // 0x45d124: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D128u;
        goto label_45d128;
    }
    ctx->pc = 0x45D120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45D128u);
        ctx->pc = 0x45D124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D120u;
        // 0x45d124: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D120u, 0x45D128u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45D128u;
label_45d128:
    // 0x45d128: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x45d128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45d12c:
    // 0x45d12c: 0x2623002c  addiu       $v1, $s1, 0x2C
    ctx->pc = 0x45d12cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_45d130:
    // 0x45d130: 0x8c66000c  lw          $a2, 0xC($v1)
    ctx->pc = 0x45d130u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_45d134:
    // 0x45d134: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x45d134u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_45d138:
    // 0x45d138: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x45d138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_45d13c:
    // 0x45d13c: 0x8c47003c  lw          $a3, 0x3C($v0)
    ctx->pc = 0x45d13cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_45d140:
    // 0x45d140: 0xe0f809  jalr        $a3
label_45d144:
    if (ctx->pc == 0x45D144u) {
        ctx->pc = 0x45D144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D140u;
        // 0x45d144: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D148u;
        goto label_45d148;
    }
    ctx->pc = 0x45D140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x45D148u);
        ctx->pc = 0x45D144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D140u;
        // 0x45d144: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D140u, 0x45D148u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45D148u;
label_45d148:
    // 0x45d148: 0xc117a02  jal         func_45E808
label_45d14c:
    if (ctx->pc == 0x45D14Cu) {
        ctx->pc = 0x45D150u;
        goto label_45d150;
    }
    ctx->pc = 0x45D148u;
    SET_GPR_U32(ctx, 31, 0x45D150u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x45D148u, 0x45D150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D150u;
label_45d150:
    // 0x45d150: 0xc117188  jal         func_45C620
label_45d154:
    if (ctx->pc == 0x45D154u) {
        ctx->pc = 0x45D154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D150u;
        // 0x45d154: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D158u;
        goto label_45d158;
    }
    ctx->pc = 0x45D150u;
    SET_GPR_U32(ctx, 31, 0x45D158u);
    ctx->pc = 0x45D154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D150u;
    // 0x45d154: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45D150u, 0x45D158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D158u;
label_45d158:
    // 0x45d158: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45d158u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45d15c:
    // 0x45d15c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45d15cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45d160:
    // 0x45d160: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45d160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45d164:
    // 0x45d164: 0xc115ce6  jal         func_457398
label_45d168:
    if (ctx->pc == 0x45D168u) {
        ctx->pc = 0x45D168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D164u;
        // 0x45d168: 0x24044454  addiu       $a0, $zero, 0x4454 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17492));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D16Cu;
        goto label_45d16c;
    }
    ctx->pc = 0x45D164u;
    SET_GPR_U32(ctx, 31, 0x45D16Cu);
    ctx->pc = 0x45D168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D164u;
    // 0x45d168: 0x24044454  addiu       $a0, $zero, 0x4454 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17492));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45D164u, 0x45D16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D16Cu;
label_45d16c:
    // 0x45d16c: 0xc117d9a  jal         func_45F668
label_45d170:
    if (ctx->pc == 0x45D170u) {
        ctx->pc = 0x45D170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D16Cu;
        // 0x45d170: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D174u;
        goto label_45d174;
    }
    ctx->pc = 0x45D16Cu;
    SET_GPR_U32(ctx, 31, 0x45D174u);
    ctx->pc = 0x45D170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D16Cu;
    // 0x45d170: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45F668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45F668u, 0x45D16Cu, 0x45D174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D174u;
label_45d174:
    // 0x45d174: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45d174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45d178:
    // 0x45d178: 0xc117a4c  jal         func_45E930
label_45d17c:
    if (ctx->pc == 0x45D17Cu) {
        ctx->pc = 0x45D17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D178u;
        // 0x45d17c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D180u;
        goto label_45d180;
    }
    ctx->pc = 0x45D178u;
    SET_GPR_U32(ctx, 31, 0x45D180u);
    ctx->pc = 0x45D17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D178u;
    // 0x45d17c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x45D178u, 0x45D180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D180u;
label_45d180:
    // 0x45d180: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45d180u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45d184:
    // 0x45d184: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x45d184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_45d188:
    // 0x45d188: 0xc115d5a  jal         func_457568
label_45d18c:
    if (ctx->pc == 0x45D18Cu) {
        ctx->pc = 0x45D18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D188u;
        // 0x45d18c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D190u;
        goto label_45d190;
    }
    ctx->pc = 0x45D188u;
    SET_GPR_U32(ctx, 31, 0x45D190u);
    ctx->pc = 0x45D18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D188u;
    // 0x45d18c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45D188u, 0x45D190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D190u;
label_45d190:
    // 0x45d190: 0xc117a02  jal         func_45E808
label_45d194:
    if (ctx->pc == 0x45D194u) {
        ctx->pc = 0x45D194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D190u;
        // 0x45d194: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D198u;
        goto label_45d198;
    }
    ctx->pc = 0x45D190u;
    SET_GPR_U32(ctx, 31, 0x45D198u);
    ctx->pc = 0x45D194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D190u;
    // 0x45d194: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x45D190u, 0x45D198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D198u;
label_45d198:
    // 0x45d198: 0xc117188  jal         func_45C620
label_45d19c:
    if (ctx->pc == 0x45D19Cu) {
        ctx->pc = 0x45D19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D198u;
        // 0x45d19c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D1A0u;
        goto label_45d1a0;
    }
    ctx->pc = 0x45D198u;
    SET_GPR_U32(ctx, 31, 0x45D1A0u);
    ctx->pc = 0x45D19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D198u;
    // 0x45d19c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45D198u, 0x45D1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D1A0u;
label_45d1a0:
    // 0x45d1a0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45d1a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45d1a4:
    // 0x45d1a4: 0x2404004c  addiu       $a0, $zero, 0x4C
    ctx->pc = 0x45d1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
label_45d1a8:
    // 0x45d1a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45d1a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45d1ac:
    // 0x45d1ac: 0xc115ce6  jal         func_457398
label_45d1b0:
    if (ctx->pc == 0x45D1B0u) {
        ctx->pc = 0x45D1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D1ACu;
        // 0x45d1b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D1B4u;
        goto label_45d1b4;
    }
    ctx->pc = 0x45D1ACu;
    SET_GPR_U32(ctx, 31, 0x45D1B4u);
    ctx->pc = 0x45D1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D1ACu;
    // 0x45d1b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45D1ACu, 0x45D1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D1B4u;
label_45d1b4:
    // 0x45d1b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45d1b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45d1b8:
    // 0x45d1b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45d1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45d1bc:
    // 0x45d1bc: 0xc1183a4  jal         func_460E90
label_45d1c0:
    if (ctx->pc == 0x45D1C0u) {
        ctx->pc = 0x45D1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D1BCu;
        // 0x45d1c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D1C4u;
        goto label_45d1c4;
    }
    ctx->pc = 0x45D1BCu;
    SET_GPR_U32(ctx, 31, 0x45D1C4u);
    ctx->pc = 0x45D1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D1BCu;
    // 0x45d1c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x460E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x460E90u, 0x45D1BCu, 0x45D1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D1C4u;
label_45d1c4:
    // 0x45d1c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45d1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45d1c8:
    // 0x45d1c8: 0xc117a4c  jal         func_45E930
label_45d1cc:
    if (ctx->pc == 0x45D1CCu) {
        ctx->pc = 0x45D1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D1C8u;
        // 0x45d1cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D1D0u;
        goto label_45d1d0;
    }
    ctx->pc = 0x45D1C8u;
    SET_GPR_U32(ctx, 31, 0x45D1D0u);
    ctx->pc = 0x45D1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D1C8u;
    // 0x45d1cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x45D1C8u, 0x45D1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D1D0u;
label_45d1d0:
    // 0x45d1d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45d1d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45d1d4:
    // 0x45d1d4: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x45d1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_45d1d8:
    // 0x45d1d8: 0xc115d5a  jal         func_457568
label_45d1dc:
    if (ctx->pc == 0x45D1DCu) {
        ctx->pc = 0x45D1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D1D8u;
        // 0x45d1dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D1E0u;
        goto label_45d1e0;
    }
    ctx->pc = 0x45D1D8u;
    SET_GPR_U32(ctx, 31, 0x45D1E0u);
    ctx->pc = 0x45D1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D1D8u;
    // 0x45d1dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45D1D8u, 0x45D1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D1E0u;
label_45d1e0:
    // 0x45d1e0: 0xae300028  sw          $s0, 0x28($s1)
    ctx->pc = 0x45d1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 16));
label_45d1e4:
    // 0x45d1e4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x45d1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_45d1e8:
    // 0x45d1e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x45d1e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_45d1ec:
    // 0x45d1ec: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x45d1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45d1f0:
    // 0x45d1f0: 0x24620008  addiu       $v0, $v1, 0x8
    ctx->pc = 0x45d1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_45d1f4:
    // 0x45d1f4: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x45d1f4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_45d1f8:
    // 0x45d1f8: 0xc117028  jal         func_45C0A0
label_45d1fc:
    if (ctx->pc == 0x45D1FCu) {
        ctx->pc = 0x45D1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D1F8u;
        // 0x45d1fc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D200u;
        goto label_45d200;
    }
    ctx->pc = 0x45D1F8u;
    SET_GPR_U32(ctx, 31, 0x45D200u);
    ctx->pc = 0x45D1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D1F8u;
    // 0x45d1fc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x45D1F8u, 0x45D200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D200u;
label_45d200:
    // 0x45d200: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x45d200u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45d204:
    // 0x45d204: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x45d204u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45d208:
    // 0x45d208: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x45d208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_45d20c:
    // 0x45d20c: 0x3e00008  jr          $ra
label_45d210:
    if (ctx->pc == 0x45D210u) {
        ctx->pc = 0x45D210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D20Cu;
        // 0x45d210: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D214u;
        goto label_45d214;
    }
    ctx->pc = 0x45D20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45D210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D20Cu;
        // 0x45d210: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D20Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45D214u;
label_45d214:
    // 0x45d214: 0x0  nop
    ctx->pc = 0x45d214u;
    // NOP
}
