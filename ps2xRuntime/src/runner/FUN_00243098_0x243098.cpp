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

// Function: FUN_00243098
// Address: 0x243098 - 0x2431b8
void FUN_00243098_0x243098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00243098_0x243098");
#endif

    switch (ctx->pc) {
        case 0x2430c0u: goto label_2430c0;
        case 0x243110u: goto label_243110;
        case 0x24313cu: goto label_24313c;
        case 0x24316cu: goto label_24316c;
        case 0x24319cu: goto label_24319c;
        default: break;
    }

    ctx->pc = 0x243098u;

    // 0x243098: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x243098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24309c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x24309cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2430a0: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x2430a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x2430a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2430a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2430a8: 0x8e024bd0  lw          $v0, 0x4BD0($s0)
    ctx->pc = 0x2430a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884BD0u));
    // 0x2430ac: 0x26114bd0  addiu       $s1, $s0, 0x4BD0
    ctx->pc = 0x2430acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 19408));
    // 0x2430b0: 0x1440003c  bnez        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x2430B0u;
    {
        const bool branch_taken_0x2430b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2430B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2430B0u;
        // 0x2430b4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2430b0) {
            ctx->pc = 0x2431A4u;
            goto label_2431a4;
        }
    }
    ctx->pc = 0x2430B8u;
    // 0x2430b8: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2430B8u;
    SET_GPR_U32(ctx, 31, 0x2430C0u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2430B8u, 0x2430C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2430C0u;
label_2430c0:
    // 0x2430c0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2430c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2430c4: 0x9784e18e  lhu         $a0, -0x1E72($gp)
    ctx->pc = 0x2430c4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959502)));
    // 0x2430c8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2430c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2430cc: 0xae004bd0  sw          $zero, 0x4BD0($s0)
    ctx->pc = 0x2430ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 19408), GPR_U32(ctx, 0));
    // 0x2430d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2430d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2430d4: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x2430d4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2430d8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x2430d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x2430dc: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x2430dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2430e0: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x2430e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x2430e4: 0x14830017  bne         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x2430E4u;
    {
        const bool branch_taken_0x2430e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x2430E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2430E4u;
        // 0x2430e8: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2430e4) {
            ctx->pc = 0x243144u;
            goto label_243144;
        }
    }
    ctx->pc = 0x2430ECu;
    // 0x2430ec: 0x9783e190  lhu         $v1, -0x1E70($gp)
    ctx->pc = 0x2430ecu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959504)));
    // 0x2430f0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2430f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2430f4: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2430F4u;
    {
        const bool branch_taken_0x2430f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2430F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2430F4u;
        // 0x2430f8: 0x9782e190  lhu         $v0, -0x1E70($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2430f4) {
            ctx->pc = 0x243118u;
            goto label_243118;
        }
    }
    ctx->pc = 0x2430FCu;
    // 0x2430fc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2430fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x243100: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x243100u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243104: 0x24a5e650  addiu       $a1, $a1, -0x19B0
    ctx->pc = 0x243104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960720));
    // 0x243108: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x243108u;
    SET_GPR_U32(ctx, 31, 0x243110u);
    ctx->pc = 0x24310Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243108u;
    // 0x24310c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x243108u, 0x243110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243110u;
label_243110:
    // 0x243110: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x243110u;
    {
        const bool branch_taken_0x243110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243110u;
        // 0x243114: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243110) {
            ctx->pc = 0x2431A0u;
            goto label_2431a0;
        }
    }
    ctx->pc = 0x243118u;
label_243118:
    // 0x243118: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x243118u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24311c: 0x24a5e690  addiu       $a1, $a1, -0x1970
    ctx->pc = 0x24311cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960784));
    // 0x243120: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x243120u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243124: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x243124u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x243128: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x243128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24312c: 0x484021  addu        $t0, $v0, $t0
    ctx->pc = 0x24312cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x243130: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x243130u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243134: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x243134u;
    SET_GPR_U32(ctx, 31, 0x24313Cu);
    ctx->pc = 0x243138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243134u;
    // 0x243138: 0x2508ffff  addiu       $t0, $t0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x243134u, 0x24313Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24313Cu;
label_24313c:
    // 0x24313c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x24313Cu;
    {
        const bool branch_taken_0x24313c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24313Cu;
        // 0x243140: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24313c) {
            ctx->pc = 0x2431A0u;
            goto label_2431a0;
        }
    }
    ctx->pc = 0x243144u;
label_243144:
    // 0x243144: 0x9783e190  lhu         $v1, -0x1E70($gp)
    ctx->pc = 0x243144u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959504)));
    // 0x243148: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x243148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x24314c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x24314Cu;
    {
        const bool branch_taken_0x24314c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x243150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24314Cu;
        // 0x243150: 0x9782e190  lhu         $v0, -0x1E70($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24314c) {
            ctx->pc = 0x243174u;
            goto label_243174;
        }
    }
    ctx->pc = 0x243154u;
    // 0x243154: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x243154u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x243158: 0x9787e18e  lhu         $a3, -0x1E72($gp)
    ctx->pc = 0x243158u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959502)));
    // 0x24315c: 0x24a5e6f8  addiu       $a1, $a1, -0x1908
    ctx->pc = 0x24315cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960888));
    // 0x243160: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x243160u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243164: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x243164u;
    SET_GPR_U32(ctx, 31, 0x24316Cu);
    ctx->pc = 0x243168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243164u;
    // 0x243168: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x243164u, 0x24316Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24316Cu;
label_24316c:
    // 0x24316c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x24316Cu;
    {
        const bool branch_taken_0x24316c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24316Cu;
        // 0x243170: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24316c) {
            ctx->pc = 0x2431A0u;
            goto label_2431a0;
        }
    }
    ctx->pc = 0x243174u;
label_243174:
    // 0x243174: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x243174u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x243178: 0x9787e18e  lhu         $a3, -0x1E72($gp)
    ctx->pc = 0x243178u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959502)));
    // 0x24317c: 0x24a5e750  addiu       $a1, $a1, -0x18B0
    ctx->pc = 0x24317cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960976));
    // 0x243180: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x243180u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x243184: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x243184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243188: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x243188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24318c: 0x484821  addu        $t1, $v0, $t0
    ctx->pc = 0x24318cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x243190: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x243190u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243194: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x243194u;
    SET_GPR_U32(ctx, 31, 0x24319Cu);
    ctx->pc = 0x243198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243194u;
    // 0x243198: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x243194u, 0x24319Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24319Cu;
label_24319c:
    // 0x24319c: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x24319cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_2431a0:
    // 0x2431a0: 0xa782e192  sh          $v0, -0x1E6E($gp)
    ctx->pc = 0x2431a0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294959506), (uint16_t)GPR_U32(ctx, 2));
label_2431a4:
    // 0x2431a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2431a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2431a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2431a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2431ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2431acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2431b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2431B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2431B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2431B0u;
        // 0x2431b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2431B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2431B8u;
}
