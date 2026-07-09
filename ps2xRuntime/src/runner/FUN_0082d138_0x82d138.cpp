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

// Function: FUN_0082d138
// Address: 0x82d138 - 0x82d220
void FUN_0082d138_0x82d138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0082d138_0x82d138");
#endif

    switch (ctx->pc) {
        case 0x82d154u: goto label_82d154;
        case 0x82d18cu: goto label_82d18c;
        case 0x82d1fcu: goto label_82d1fc;
        default: break;
    }

    ctx->pc = 0x82d138u;

    // 0x82d138: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x82d138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x82d13c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82d13cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x82d140: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x82d140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x82d144: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x82d144u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82d148: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x82d148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x82d14c: 0xc20b4d2  jal         func_82D348
    ctx->pc = 0x82D14Cu;
    SET_GPR_U32(ctx, 31, 0x82D154u);
    ctx->pc = 0x82D150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82D14Cu;
    // 0x82d150: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D348u, 0x82D14Cu, 0x82D154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82D154u;
label_82d154:
    // 0x82d154: 0x8e020828  lw          $v0, 0x828($s0)
    ctx->pc = 0x82d154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2088)));
    // 0x82d158: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x82D158u;
    {
        const bool branch_taken_0x82d158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82D15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D158u;
        // 0x82d15c: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d158) {
            ctx->pc = 0x82D170u;
            goto label_82d170;
        }
    }
    ctx->pc = 0x82D160u;
    // 0x82d160: 0x8e02084c  lw          $v0, 0x84C($s0)
    ctx->pc = 0x82d160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2124)));
    // 0x82d164: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x82d164u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x82d168: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x82D168u;
    {
        const bool branch_taken_0x82d168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82D16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D168u;
        // 0x82d16c: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d168) {
            ctx->pc = 0x82D198u;
            goto label_82d198;
        }
    }
    ctx->pc = 0x82D170u;
label_82d170:
    // 0x82d170: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x82d170u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x82d174: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x82d174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x82d178: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82d178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82d17c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x82d17cu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x82d180: 0xae000828  sw          $zero, 0x828($s0)
    ctx->pc = 0x82d180u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 0));
    // 0x82d184: 0xc20b3ee  jal         func_82CFB8
    ctx->pc = 0x82D184u;
    SET_GPR_U32(ctx, 31, 0x82D18Cu);
    ctx->pc = 0x82D188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82D184u;
    // 0x82d188: 0xae03082c  sw          $v1, 0x82C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82CFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82CFB8u, 0x82D184u, 0x82D18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82D18Cu;
label_82d18c:
    // 0x82d18c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x82d18cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x82d190: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x82d190u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x82d194: 0xae020848  sw          $v0, 0x848($s0)
    ctx->pc = 0x82d194u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2120), GPR_U32(ctx, 2));
label_82d198:
    // 0x82d198: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x82d198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x82d19c: 0x3c084000  lui         $t0, 0x4000
    ctx->pc = 0x82d19cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16384 << 16));
    // 0x82d1a0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82d1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82d1a4: 0x2282825  or          $a1, $s1, $t0
    ctx->pc = 0x82d1a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) | GPR_U64(ctx, 8));
    // 0x82d1a8: 0xae04084c  sw          $a0, 0x84C($s0)
    ctx->pc = 0x82d1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2124), GPR_U32(ctx, 4));
    // 0x82d1ac: 0x3c02f000  lui         $v0, 0xF000
    ctx->pc = 0x82d1acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61440 << 16));
    // 0x82d1b0: 0x8e060848  lw          $a2, 0x848($s0)
    ctx->pc = 0x82d1b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2120)));
    // 0x82d1b4: 0x34632000  ori         $v1, $v1, 0x2000
    ctx->pc = 0x82d1b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8192);
    // 0x82d1b8: 0xa23824  and         $a3, $a1, $v0
    ctx->pc = 0x82d1b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x82d1bc: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x82d1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x82d1c0: 0x912023  subu        $a0, $a0, $s1
    ctx->pc = 0x82d1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x82d1c4: 0xae07082c  sw          $a3, 0x82C($s0)
    ctx->pc = 0x82d1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 7));
    // 0x82d1c8: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x82d1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x82d1cc: 0x10e20006  beq         $a3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x82D1CCu;
    {
        const bool branch_taken_0x82d1cc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x82D1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D1CCu;
        // 0x82d1d0: 0x868806  srlv        $s1, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 4) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d1cc) {
            ctx->pc = 0x82D1E8u;
            goto label_82d1e8;
        }
    }
    ctx->pc = 0x82D1D4u;
    // 0x82d1d4: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x82d1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x82d1d8: 0x50e20006  beql        $a3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x82D1D8u;
    {
        const bool branch_taken_0x82d1d8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x82d1d8) {
            ctx->pc = 0x82D1DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82D1D8u;
            // 0x82d1dc: 0xae000828  sw          $zero, 0x828($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82D1F4u;
            goto label_82d1f4;
        }
    }
    ctx->pc = 0x82D1E0u;
    // 0x82d1e0: 0x14e80003  bne         $a3, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x82D1E0u;
    {
        const bool branch_taken_0x82d1e0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 8));
        ctx->pc = 0x82D1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D1E0u;
        // 0x82d1e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d1e0) {
            ctx->pc = 0x82D1F0u;
            goto label_82d1f0;
        }
    }
    ctx->pc = 0x82D1E8u;
label_82d1e8:
    // 0x82d1e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x82D1E8u;
    {
        const bool branch_taken_0x82d1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82D1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D1E8u;
        // 0x82d1ec: 0xae000828  sw          $zero, 0x828($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d1e8) {
            ctx->pc = 0x82D1F4u;
            goto label_82d1f4;
        }
    }
    ctx->pc = 0x82D1F0u;
label_82d1f0:
    // 0x82d1f0: 0xae020828  sw          $v0, 0x828($s0)
    ctx->pc = 0x82d1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 2));
label_82d1f4:
    // 0x82d1f4: 0xc20b3ee  jal         func_82CFB8
    ctx->pc = 0x82D1F4u;
    SET_GPR_U32(ctx, 31, 0x82D1FCu);
    ctx->pc = 0x82D1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82D1F4u;
    // 0x82d1f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82CFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82CFB8u, 0x82D1F4u, 0x82D1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82D1FCu;
label_82d1fc:
    // 0x82d1fc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x82d1fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x82d200: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x82d200u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x82d204: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x82d204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82d208: 0xae020848  sw          $v0, 0x848($s0)
    ctx->pc = 0x82d208u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2120), GPR_U32(ctx, 2));
    // 0x82d20c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x82d20cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82d210: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82d210u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82d214: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x82d214u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82d218: 0x3e00008  jr          $ra
    ctx->pc = 0x82D218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82D21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D218u;
        // 0x82d21c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82D218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82D220u;
}
