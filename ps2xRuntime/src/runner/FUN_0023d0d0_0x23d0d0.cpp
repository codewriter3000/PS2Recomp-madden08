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

// Function: FUN_0023d0d0
// Address: 0x23d0d0 - 0x23d308
void FUN_0023d0d0_0x23d0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023d0d0_0x23d0d0");
#endif

    switch (ctx->pc) {
        case 0x23d114u: goto label_23d114;
        case 0x23d130u: goto label_23d130;
        case 0x23d14cu: goto label_23d14c;
        case 0x23d168u: goto label_23d168;
        case 0x23d184u: goto label_23d184;
        case 0x23d1a0u: goto label_23d1a0;
        case 0x23d1bcu: goto label_23d1bc;
        case 0x23d1d8u: goto label_23d1d8;
        case 0x23d1f4u: goto label_23d1f4;
        case 0x23d210u: goto label_23d210;
        case 0x23d22cu: goto label_23d22c;
        case 0x23d248u: goto label_23d248;
        case 0x23d264u: goto label_23d264;
        case 0x23d280u: goto label_23d280;
        case 0x23d29cu: goto label_23d29c;
        case 0x23d2b8u: goto label_23d2b8;
        case 0x23d2d4u: goto label_23d2d4;
        case 0x23d2f0u: goto label_23d2f0;
        default: break;
    }

    ctx->pc = 0x23d0d0u;

    // 0x23d0d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23d0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23d0d4: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x23d0d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x23d0d8: 0x2c620017  sltiu       $v0, $v1, 0x17
    ctx->pc = 0x23d0d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x23d0dc: 0x10400086  beqz        $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x23D0DCu;
    {
        const bool branch_taken_0x23d0dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D0DCu;
        // 0x23d0e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d0dc) {
            ctx->pc = 0x23D2F8u;
            goto label_23d2f8;
        }
    }
    ctx->pc = 0x23D0E4u;
    // 0x23d0e4: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x23d0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x23d0e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23d0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23d0ec: 0x2442c520  addiu       $v0, $v0, -0x3AE0
    ctx->pc = 0x23d0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952224));
    // 0x23d0f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23d0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23d0f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x23d0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23d0f8: 0x800008  jr          $a0
    ctx->pc = 0x23D0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23D100u: goto label_23d100;
            case 0x23D11Cu: goto label_23d11c;
            case 0x23D138u: goto label_23d138;
            case 0x23D154u: goto label_23d154;
            case 0x23D170u: goto label_23d170;
            case 0x23D18Cu: goto label_23d18c;
            case 0x23D1A8u: goto label_23d1a8;
            case 0x23D1C4u: goto label_23d1c4;
            case 0x23D1E0u: goto label_23d1e0;
            case 0x23D1FCu: goto label_23d1fc;
            case 0x23D218u: goto label_23d218;
            case 0x23D234u: goto label_23d234;
            case 0x23D250u: goto label_23d250;
            case 0x23D26Cu: goto label_23d26c;
            case 0x23D288u: goto label_23d288;
            case 0x23D2A4u: goto label_23d2a4;
            case 0x23D2C0u: goto label_23d2c0;
            case 0x23D2DCu: goto label_23d2dc;
            case 0x23D2F8u: goto label_23d2f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D0F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23D100u;
label_23d100:
    // 0x23d100: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x23d100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d104: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x23d104u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d108: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x23d108u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d10c: 0xc090814  jal         func_242050
    ctx->pc = 0x23D10Cu;
    SET_GPR_U32(ctx, 31, 0x23D114u);
    ctx->pc = 0x23D110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D10Cu;
    // 0x23d110: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242050u, 0x23D10Cu, 0x23D114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D114u;
label_23d114:
    // 0x23d114: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x23D114u;
    {
        const bool branch_taken_0x23d114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D114u;
        // 0x23d118: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d114) {
            ctx->pc = 0x23D300u;
            goto label_23d300;
        }
    }
    ctx->pc = 0x23D11Cu;
label_23d11c:
    // 0x23d11c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x23d11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d120: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x23d120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d124: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x23d124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d128: 0xc0924ca  jal         func_249328
    ctx->pc = 0x23D128u;
    SET_GPR_U32(ctx, 31, 0x23D130u);
    ctx->pc = 0x23D12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D128u;
    // 0x23d12c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x249328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249328u, 0x23D128u, 0x23D130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D130u;
label_23d130:
    // 0x23d130: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x23D130u;
    {
        const bool branch_taken_0x23d130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D130u;
        // 0x23d134: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d130) {
            ctx->pc = 0x23D300u;
            goto label_23d300;
        }
    }
    ctx->pc = 0x23D138u;
label_23d138:
    // 0x23d138: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x23d138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d13c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x23d13cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d140: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x23d140u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d144: 0xc091c4c  jal         func_247130
    ctx->pc = 0x23D144u;
    SET_GPR_U32(ctx, 31, 0x23D14Cu);
    ctx->pc = 0x23D148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D144u;
    // 0x23d148: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247130u, 0x23D144u, 0x23D14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D14Cu;
label_23d14c:
    // 0x23d14c: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x23D14Cu;
    {
        const bool branch_taken_0x23d14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D14Cu;
        // 0x23d150: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d14c) {
            ctx->pc = 0x23D300u;
            goto label_23d300;
        }
    }
    ctx->pc = 0x23D154u;
label_23d154:
    // 0x23d154: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x23d154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d158: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x23d158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d15c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x23d15cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d160: 0xc091aee  jal         func_246BB8
    ctx->pc = 0x23D160u;
    SET_GPR_U32(ctx, 31, 0x23D168u);
    ctx->pc = 0x23D164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D160u;
    // 0x23d164: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246BB8u, 0x23D160u, 0x23D168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D168u;
label_23d168:
    // 0x23d168: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x23D168u;
    {
        const bool branch_taken_0x23d168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D168u;
        // 0x23d16c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d168) {
            ctx->pc = 0x23D300u;
            goto label_23d300;
        }
    }
    ctx->pc = 0x23D170u;
label_23d170:
    // 0x23d170: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x23d170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d174: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x23d174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d178: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x23d178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d17c: 0xc0932f4  jal         func_24CBD0
    ctx->pc = 0x23D17Cu;
    SET_GPR_U32(ctx, 31, 0x23D184u);
    ctx->pc = 0x23D180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D17Cu;
    // 0x23d180: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24CBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24CBD0u, 0x23D17Cu, 0x23D184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D184u;
label_23d184:
    // 0x23d184: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x23D184u;
    {
        const bool branch_taken_0x23d184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D184u;
        // 0x23d188: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d184) {
            ctx->pc = 0x23D300u;
            goto label_23d300;
        }
    }
    ctx->pc = 0x23D18Cu;
label_23d18c:
    // 0x23d18c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x23d18cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d190: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x23d190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d194: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x23d194u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d198: 0xc08fc00  jal         func_23F000
    ctx->pc = 0x23D198u;
    SET_GPR_U32(ctx, 31, 0x23D1A0u);
    ctx->pc = 0x23D19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D198u;
    // 0x23d19c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23F000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F000u, 0x23D198u, 0x23D1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D1A0u;
label_23d1a0:
    // 0x23d1a0: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x23D1A0u;
    {
        const bool branch_taken_0x23d1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D1A0u;
        // 0x23d1a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d1a0) {
            ctx->pc = 0x23D300u;
            goto label_23d300;
        }
    }
    ctx->pc = 0x23D1A8u;
label_23d1a8:
    // 0x23d1a8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x23d1a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d1ac: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x23d1acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d1b0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x23d1b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d1b4: 0xc0914a8  jal         func_2452A0
    ctx->pc = 0x23D1B4u;
    SET_GPR_U32(ctx, 31, 0x23D1BCu);
    ctx->pc = 0x23D1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D1B4u;
    // 0x23d1b8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2452A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2452A0u, 0x23D1B4u, 0x23D1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D1BCu;
label_23d1bc:
    // 0x23d1bc: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x23D1BCu;
    {
        const bool branch_taken_0x23d1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D1BCu;
        // 0x23d1c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d1bc) {
            ctx->pc = 0x23D300u;
            goto label_23d300;
        }
    }
    ctx->pc = 0x23D1C4u;
label_23d1c4:
    // 0x23d1c4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x23d1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d1c8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x23d1c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d1cc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x23d1ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d1d0: 0xc0911e6  jal         func_244798
    ctx->pc = 0x23D1D0u;
    SET_GPR_U32(ctx, 31, 0x23D1D8u);
    ctx->pc = 0x23D1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D1D0u;
    // 0x23d1d4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244798u, 0x23D1D0u, 0x23D1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D1D8u;
label_23d1d8:
    // 0x23d1d8: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x23D1D8u;
    {
        const bool branch_taken_0x23d1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D1D8u;
        // 0x23d1dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d1d8) {
            ctx->pc = 0x23D300u;
            goto label_23d300;
        }
    }
    ctx->pc = 0x23D1E0u;
label_23d1e0:
    // 0x23d1e0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x23d1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d1e4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x23d1e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d1e8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x23d1e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d1ec: 0xc090c90  jal         func_243240
    ctx->pc = 0x23D1ECu;
    SET_GPR_U32(ctx, 31, 0x23D1F4u);
    ctx->pc = 0x23D1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D1ECu;
    // 0x23d1f0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243240u, 0x23D1ECu, 0x23D1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D1F4u;
label_23d1f4:
    // 0x23d1f4: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x23D1F4u;
    {
        const bool branch_taken_0x23d1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D1F4u;
        // 0x23d1f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d1f4) {
            ctx->pc = 0x23D300u;
            goto label_23d300;
        }
    }
    ctx->pc = 0x23D1FCu;
label_23d1fc:
    // 0x23d1fc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x23d1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d200: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x23d200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d204: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x23d204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d208: 0xc091436  jal         func_2450D8
    ctx->pc = 0x23D208u;
    SET_GPR_U32(ctx, 31, 0x23D210u);
    ctx->pc = 0x23D20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D208u;
    // 0x23d20c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2450D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2450D8u, 0x23D208u, 0x23D210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D210u;
label_23d210:
    // 0x23d210: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x23D210u;
    {
        const bool branch_taken_0x23d210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D210u;
        // 0x23d214: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d210) {
            ctx->pc = 0x23D300u;
            goto label_23d300;
        }
    }
    ctx->pc = 0x23D218u;
label_23d218:
    // 0x23d218: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x23d218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d21c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x23d21cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d220: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x23d220u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d224: 0xc092e9a  jal         func_24BA68
    ctx->pc = 0x23D224u;
    SET_GPR_U32(ctx, 31, 0x23D22Cu);
    ctx->pc = 0x23D228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D224u;
    // 0x23d228: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BA68u, 0x23D224u, 0x23D22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D22Cu;
label_23d22c:
    // 0x23d22c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x23D22Cu;
    {
        const bool branch_taken_0x23d22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D22Cu;
        // 0x23d230: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d22c) {
            ctx->pc = 0x23D300u;
            goto label_23d300;
        }
    }
    ctx->pc = 0x23D234u;
label_23d234:
    // 0x23d234: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x23d234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d238: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x23d238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d23c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x23d23cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d240: 0xc091e10  jal         func_247840
    ctx->pc = 0x23D240u;
    SET_GPR_U32(ctx, 31, 0x23D248u);
    ctx->pc = 0x23D244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D240u;
    // 0x23d244: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247840u, 0x23D240u, 0x23D248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D248u;
label_23d248:
    // 0x23d248: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x23D248u;
    {
        const bool branch_taken_0x23d248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D248u;
        // 0x23d24c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d248) {
            ctx->pc = 0x23D300u;
            goto label_23d300;
        }
    }
    ctx->pc = 0x23D250u;
label_23d250:
    // 0x23d250: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x23d250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d254: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x23d254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d258: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x23d258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d25c: 0xc091be8  jal         func_246FA0
    ctx->pc = 0x23D25Cu;
    SET_GPR_U32(ctx, 31, 0x23D264u);
    ctx->pc = 0x23D260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D25Cu;
    // 0x23d260: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246FA0u, 0x23D25Cu, 0x23D264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D264u;
label_23d264:
    // 0x23d264: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x23D264u;
    {
        const bool branch_taken_0x23d264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D264u;
        // 0x23d268: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d264) {
            ctx->pc = 0x23D300u;
            goto label_23d300;
        }
    }
    ctx->pc = 0x23D26Cu;
label_23d26c:
    // 0x23d26c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x23d26cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d270: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x23d270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d274: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x23d274u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d278: 0xc08f3de  jal         func_23CF78
    ctx->pc = 0x23D278u;
    SET_GPR_U32(ctx, 31, 0x23D280u);
    ctx->pc = 0x23D27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D278u;
    // 0x23d27c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CF78u, 0x23D278u, 0x23D280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D280u;
label_23d280:
    // 0x23d280: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x23D280u;
    {
        const bool branch_taken_0x23d280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D280u;
        // 0x23d284: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d280) {
            ctx->pc = 0x23D300u;
            goto label_23d300;
        }
    }
    ctx->pc = 0x23D288u;
label_23d288:
    // 0x23d288: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x23d288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d28c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x23d28cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d290: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x23d290u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d294: 0xc0900b2  jal         func_2402C8
    ctx->pc = 0x23D294u;
    SET_GPR_U32(ctx, 31, 0x23D29Cu);
    ctx->pc = 0x23D298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D294u;
    // 0x23d298: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2402C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2402C8u, 0x23D294u, 0x23D29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D29Cu;
label_23d29c:
    // 0x23d29c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x23D29Cu;
    {
        const bool branch_taken_0x23d29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D29Cu;
        // 0x23d2a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d29c) {
            ctx->pc = 0x23D300u;
            goto label_23d300;
        }
    }
    ctx->pc = 0x23D2A4u;
label_23d2a4:
    // 0x23d2a4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x23d2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d2a8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x23d2a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d2ac: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x23d2acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d2b0: 0xc08fb6c  jal         func_23EDB0
    ctx->pc = 0x23D2B0u;
    SET_GPR_U32(ctx, 31, 0x23D2B8u);
    ctx->pc = 0x23D2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D2B0u;
    // 0x23d2b4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EDB0u, 0x23D2B0u, 0x23D2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D2B8u;
label_23d2b8:
    // 0x23d2b8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x23D2B8u;
    {
        const bool branch_taken_0x23d2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D2B8u;
        // 0x23d2bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d2b8) {
            ctx->pc = 0x23D300u;
            goto label_23d300;
        }
    }
    ctx->pc = 0x23D2C0u;
label_23d2c0:
    // 0x23d2c0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x23d2c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d2c4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x23d2c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d2c8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x23d2c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d2cc: 0xc08f756  jal         func_23DD58
    ctx->pc = 0x23D2CCu;
    SET_GPR_U32(ctx, 31, 0x23D2D4u);
    ctx->pc = 0x23D2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D2CCu;
    // 0x23d2d0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23DD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23DD58u, 0x23D2CCu, 0x23D2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D2D4u;
label_23d2d4:
    // 0x23d2d4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x23D2D4u;
    {
        const bool branch_taken_0x23d2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D2D4u;
        // 0x23d2d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d2d4) {
            ctx->pc = 0x23D300u;
            goto label_23d300;
        }
    }
    ctx->pc = 0x23D2DCu;
label_23d2dc:
    // 0x23d2dc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x23d2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d2e0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x23d2e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d2e4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x23d2e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d2e8: 0xc092488  jal         func_249220
    ctx->pc = 0x23D2E8u;
    SET_GPR_U32(ctx, 31, 0x23D2F0u);
    ctx->pc = 0x23D2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D2E8u;
    // 0x23d2ec: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x249220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249220u, 0x23D2E8u, 0x23D2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D2F0u;
label_23d2f0:
    // 0x23d2f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23D2F0u;
    {
        const bool branch_taken_0x23d2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D2F0u;
        // 0x23d2f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d2f0) {
            ctx->pc = 0x23D300u;
            goto label_23d300;
        }
    }
    ctx->pc = 0x23D2F8u;
label_23d2f8:
    // 0x23d2f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23d2f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d2fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23d2fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23d300:
    // 0x23d300: 0x3e00008  jr          $ra
    ctx->pc = 0x23D300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D300u;
        // 0x23d304: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D308u;
}
