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

// Function: sub_003F22D0
// Address: 0x3f22d0 - 0x3f2368
void sub_003F22D0_0x3f22d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F22D0_0x3f22d0");
#endif

    switch (ctx->pc) {
        case 0x3f2324u: goto label_3f2324;
        default: break;
    }

    ctx->pc = 0x3f22d0u;

    // 0x3f22d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3f22d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3f22d4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3f22d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3f22d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3f22d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3f22dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f22dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f22e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3f22e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3f22e4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3f22e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f22e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f22e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f22ec: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3f22ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3f22f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F22F0u;
    {
        const bool branch_taken_0x3f22f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F22F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F22F0u;
        // 0x3f22f4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f22f0) {
            ctx->pc = 0x3F2300u;
            goto label_3f2300;
        }
    }
    ctx->pc = 0x3F22F8u;
    // 0x3f22f8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x3F22F8u;
    {
        const bool branch_taken_0x3f22f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F22FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F22F8u;
        // 0x3f22fc: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f22f8) {
            ctx->pc = 0x3F234Cu;
            goto label_3f234c;
        }
    }
    ctx->pc = 0x3F2300u;
label_3f2300:
    // 0x3f2300: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f2300u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f2304: 0x3c07003f  lui         $a3, 0x3F
    ctx->pc = 0x3f2304u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)63 << 16));
    // 0x3f2308: 0x8e04545c  lw          $a0, 0x545C($s0)
    ctx->pc = 0x3f2308u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 21596)));
    // 0x3f230c: 0x3c057263  lui         $a1, 0x7263
    ctx->pc = 0x3f230cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29283 << 16));
    // 0x3f2310: 0x24c619d8  addiu       $a2, $a2, 0x19D8
    ctx->pc = 0x3f2310u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6616));
    // 0x3f2314: 0x24e71cb8  addiu       $a3, $a3, 0x1CB8
    ctx->pc = 0x3f2314u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7352));
    // 0x3f2318: 0x34a56174  ori         $a1, $a1, 0x6174
    ctx->pc = 0x3f2318u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24948);
    // 0x3f231c: 0xc0f5786  jal         func_3D5E18
    ctx->pc = 0x3F231Cu;
    SET_GPR_U32(ctx, 31, 0x3F2324u);
    ctx->pc = 0x3F2320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F231Cu;
    // 0x3f2320: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x3F231Cu, 0x3F2324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2324u;
label_3f2324:
    // 0x3f2324: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F2324u;
    {
        const bool branch_taken_0x3f2324 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x3F2328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2324u;
        // 0x3f2328: 0xae025460  sw          $v0, 0x5460($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 21600), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2324) {
            ctx->pc = 0x3F2338u;
            goto label_3f2338;
        }
    }
    ctx->pc = 0x3F232Cu;
    // 0x3f232c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x3f232cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x3f2330: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3F2330u;
    {
        const bool branch_taken_0x3f2330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F2334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2330u;
        // 0x3f2334: 0x2402fff9  addiu       $v0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2330) {
            ctx->pc = 0x3F234Cu;
            goto label_3f234c;
        }
    }
    ctx->pc = 0x3F2338u;
label_3f2338:
    // 0x3f2338: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f2338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f233c: 0xae115468  sw          $s1, 0x5468($s0)
    ctx->pc = 0x3f233cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 21608), GPR_U32(ctx, 17));
    // 0x3f2340: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3f2340u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x3f2344: 0xae125464  sw          $s2, 0x5464($s0)
    ctx->pc = 0x3f2344u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 21604), GPR_U32(ctx, 18));
    // 0x3f2348: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f2348u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f234c:
    // 0x3f234c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3f234cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f2350: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3f2350u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f2354: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3f2354u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f2358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f2358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f235c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F235Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F2360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F235Cu;
        // 0x3f2360: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F235Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F2364u;
    // 0x3f2364: 0x0  nop
    ctx->pc = 0x3f2364u;
    // NOP
}
