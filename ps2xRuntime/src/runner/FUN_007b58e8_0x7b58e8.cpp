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

// Function: FUN_007b58e8
// Address: 0x7b58e8 - 0x7b5a18
void FUN_007b58e8_0x7b58e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b58e8_0x7b58e8");
#endif

    switch (ctx->pc) {
        case 0x7b5910u: goto label_7b5910;
        default: break;
    }

    ctx->pc = 0x7b58e8u;

    // 0x7b58e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7b58e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7b58ec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7b58ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7b58f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7b58f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7b58f4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x7b58f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b58f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7b58f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7b58fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7b58fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5900: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7b5900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5904: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b5904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b5908: 0xc1ed50c  jal         func_7B5430
    ctx->pc = 0x7B5908u;
    SET_GPR_U32(ctx, 31, 0x7B5910u);
    ctx->pc = 0x7B590Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B5908u;
    // 0x7b590c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B5430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B5430u, 0x7B5908u, 0x7B5910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B5910u;
label_7b5910:
    // 0x7b5910: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7b5910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5914: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7b5914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7b5918: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x7b5918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x7b591c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x7B591Cu;
    {
        const bool branch_taken_0x7b591c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b591c) {
            ctx->pc = 0x7B5920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B591Cu;
            // 0x7b5920: 0xae500010  sw          $s0, 0x10($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B5928u;
            goto label_7b5928;
        }
    }
    ctx->pc = 0x7B5924u;
    // 0x7b5924: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x7b5924u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
label_7b5928:
    // 0x7b5928: 0x50b1001a  beql        $a1, $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x7B5928u;
    {
        const bool branch_taken_0x7b5928 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 17));
        if (branch_taken_0x7b5928) {
            ctx->pc = 0x7B592Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B5928u;
            // 0x7b592c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B5994u;
            goto label_7b5994;
        }
    }
    ctx->pc = 0x7B5930u;
    // 0x7b5930: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7b5930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b5934: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7b5934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7b5938: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x7B5938u;
    {
        const bool branch_taken_0x7b5938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b5938) {
            ctx->pc = 0x7B593Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B5938u;
            // 0x7b593c: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B596Cu;
            goto label_7b596c;
        }
    }
    ctx->pc = 0x7B5940u;
    // 0x7b5940: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x7b5940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7b5944: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7b5944u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7b5948: 0x3463ffdf  ori         $v1, $v1, 0xFFDF
    ctx->pc = 0x7b5948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65503);
    // 0x7b594c: 0xaca4000c  sw          $a0, 0xC($a1)
    ctx->pc = 0x7b594cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
    // 0x7b5950: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7b5950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b5954: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7b5954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7b5958: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x7b5958u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x7b595c: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x7b595cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x7b5960: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7b5960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7b5964: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B5964u;
    {
        const bool branch_taken_0x7b5964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5964u;
        // 0x7b5968: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5964) {
            ctx->pc = 0x7B5974u;
            goto label_7b5974;
        }
    }
    ctx->pc = 0x7B596Cu;
label_7b596c:
    // 0x7b596c: 0xacb0000c  sw          $s0, 0xC($a1)
    ctx->pc = 0x7b596cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 16));
    // 0x7b5970: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x7b5970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_7b5974:
    // 0x7b5974: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x7b5974u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x7b5978: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x7b5978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7b597c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7b597cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x7b5980: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x7b5980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7b5984: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x7b5984u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x7b5988: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x7b5988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7b598c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x7B598Cu;
    {
        const bool branch_taken_0x7b598c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B598Cu;
        // 0x7b5990: 0xae030010  sw          $v1, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b598c) {
            ctx->pc = 0x7B59FCu;
            goto label_7b59fc;
        }
    }
    ctx->pc = 0x7B5994u;
label_7b5994:
    // 0x7b5994: 0x30820010  andi        $v0, $a0, 0x10
    ctx->pc = 0x7b5994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16);
    // 0x7b5998: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7B5998u;
    {
        const bool branch_taken_0x7b5998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b5998) {
            ctx->pc = 0x7B599Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B5998u;
            // 0x7b599c: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B59C4u;
            goto label_7b59c4;
        }
    }
    ctx->pc = 0x7B59A0u;
    // 0x7b59a0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7b59a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7b59a4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x7b59a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7b59a8: 0x3442ffcd  ori         $v0, $v0, 0xFFCD
    ctx->pc = 0x7b59a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65485);
    // 0x7b59ac: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x7b59acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x7b59b0: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x7b59b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x7b59b4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7b59b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7b59b8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x7b59b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7b59bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7B59BCu;
    {
        const bool branch_taken_0x7b59bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B59C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B59BCu;
        // 0x7b59c0: 0x30630002  andi        $v1, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b59bc) {
            ctx->pc = 0x7B59E0u;
            goto label_7b59e0;
        }
    }
    ctx->pc = 0x7B59C4u;
label_7b59c4:
    // 0x7b59c4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7b59c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7b59c8: 0x3442ffce  ori         $v0, $v0, 0xFFCE
    ctx->pc = 0x7b59c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65486);
    // 0x7b59cc: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x7b59ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x7b59d0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x7b59d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x7b59d4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7b59d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7b59d8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x7b59d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7b59dc: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x7b59dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_7b59e0:
    // 0x7b59e0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7b59e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7b59e4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7b59e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7b59e8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7b59e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7b59ec: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7b59ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b59f0: 0x3042003c  andi        $v0, $v0, 0x3C
    ctx->pc = 0x7b59f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)60);
    // 0x7b59f4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x7b59f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x7b59f8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7b59f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_7b59fc:
    // 0x7b59fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b59fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5a00: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7b5a00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b5a04: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b5a04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b5a08: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7b5a08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b5a0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b5a0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b5a10: 0x3e00008  jr          $ra
    ctx->pc = 0x7B5A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B5A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5A10u;
        // 0x7b5a14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B5A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B5A18u;
}
