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

// Function: sub_003FC238
// Address: 0x3fc238 - 0x3fc310
void sub_003FC238_0x3fc238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FC238_0x3fc238");
#endif

    switch (ctx->pc) {
        case 0x3fc26cu: goto label_3fc26c;
        case 0x3fc288u: goto label_3fc288;
        case 0x3fc2a8u: goto label_3fc2a8;
        case 0x3fc2d0u: goto label_3fc2d0;
        default: break;
    }

    ctx->pc = 0x3fc238u;

    // 0x3fc238: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3fc238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3fc23c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3fc23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3fc240: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3fc240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3fc244: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3fc244u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc248: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3fc248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3fc24c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3fc24cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc250: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3fc250u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc254: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3fc254u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3fc258: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fc258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc25c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3fc25cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3fc260: 0x24c626e0  addiu       $a2, $a2, 0x26E0
    ctx->pc = 0x3fc260u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9952));
    // 0x3fc264: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3FC264u;
    SET_GPR_U32(ctx, 31, 0x3FC26Cu);
    ctx->pc = 0x3FC268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FC264u;
    // 0x3fc268: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3FC264u, 0x3FC26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FC26Cu;
label_3fc26c:
    // 0x3fc26c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x3fc26cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x3fc270: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x3fc270u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3fc274: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3FC274u;
    {
        const bool branch_taken_0x3fc274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC274u;
        // 0x3fc278: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc274) {
            ctx->pc = 0x3FC2B4u;
            goto label_3fc2b4;
        }
    }
    ctx->pc = 0x3FC27Cu;
    // 0x3fc27c: 0x5a00000e  blezl       $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x3FC27Cu;
    {
        const bool branch_taken_0x3fc27c = (GPR_S32(ctx, 16) <= 0);
        if (branch_taken_0x3fc27c) {
            ctx->pc = 0x3FC280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FC27Cu;
            // 0x3fc280: 0x82420000  lb          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FC2B8u;
            goto label_3fc2b8;
        }
    }
    ctx->pc = 0x3FC284u;
    // 0x3fc284: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3fc284u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3fc288:
    // 0x3fc288: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x3fc288u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3fc28c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3FC28Cu;
    {
        const bool branch_taken_0x3fc28c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC28Cu;
        // 0x3fc290: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc28c) {
            ctx->pc = 0x3FC2B4u;
            goto label_3fc2b4;
        }
    }
    ctx->pc = 0x3FC294u;
    // 0x3fc294: 0x5e00fffc  bgtzl       $s0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x3FC294u;
    {
        const bool branch_taken_0x3fc294 = (GPR_S32(ctx, 16) > 0);
        if (branch_taken_0x3fc294) {
            ctx->pc = 0x3FC298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FC294u;
            // 0x3fc298: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FC288u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fc288;
        }
    }
    ctx->pc = 0x3FC29Cu;
    // 0x3fc29c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3FC29Cu;
    {
        const bool branch_taken_0x3fc29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC29Cu;
        // 0x3fc2a0: 0x82420000  lb          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc29c) {
            ctx->pc = 0x3FC2B8u;
            goto label_3fc2b8;
        }
    }
    ctx->pc = 0x3FC2A4u;
    // 0x3fc2a4: 0x0  nop
    ctx->pc = 0x3fc2a4u;
    // NOP
label_3fc2a8:
    // 0x3fc2a8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3fc2a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x3fc2ac: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3fc2acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3fc2b0: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x3fc2b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_3fc2b4:
    // 0x3fc2b4: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x3fc2b4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_3fc2b8:
    // 0x3fc2b8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3FC2B8u;
    {
        const bool branch_taken_0x3fc2b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC2B8u;
        // 0x3fc2bc: 0x92430000  lbu         $v1, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc2b8) {
            ctx->pc = 0x3FC2DCu;
            goto label_3fc2dc;
        }
    }
    ctx->pc = 0x3FC2C0u;
    // 0x3fc2c0: 0x5e00fff9  bgtzl       $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3FC2C0u;
    {
        const bool branch_taken_0x3fc2c0 = (GPR_S32(ctx, 16) > 0);
        if (branch_taken_0x3fc2c0) {
            ctx->pc = 0x3FC2C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FC2C0u;
            // 0x3fc2c4: 0xa2230000  sb          $v1, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FC2A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fc2a8;
        }
    }
    ctx->pc = 0x3FC2C8u;
    // 0x3fc2c8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3FC2C8u;
    {
        const bool branch_taken_0x3fc2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC2C8u;
        // 0x3fc2cc: 0x80820000  lb          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc2c8) {
            ctx->pc = 0x3FC2E0u;
            goto label_3fc2e0;
        }
    }
    ctx->pc = 0x3FC2D0u;
label_3fc2d0:
    // 0x3fc2d0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3fc2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3fc2d4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3fc2d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3fc2d8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3fc2d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3fc2dc:
    // 0x3fc2dc: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x3fc2dcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_3fc2e0:
    // 0x3fc2e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FC2E0u;
    {
        const bool branch_taken_0x3fc2e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC2E0u;
        // 0x3fc2e4: 0x90830000  lbu         $v1, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc2e0) {
            ctx->pc = 0x3FC2F0u;
            goto label_3fc2f0;
        }
    }
    ctx->pc = 0x3FC2E8u;
    // 0x3fc2e8: 0x5e00fff9  bgtzl       $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3FC2E8u;
    {
        const bool branch_taken_0x3fc2e8 = (GPR_S32(ctx, 16) > 0);
        if (branch_taken_0x3fc2e8) {
            ctx->pc = 0x3FC2ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FC2E8u;
            // 0x3fc2ec: 0xa2230000  sb          $v1, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FC2D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fc2d0;
        }
    }
    ctx->pc = 0x3FC2F0u;
label_3fc2f0:
    // 0x3fc2f0: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x3fc2f0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3fc2f4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3fc2f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3fc2f8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3fc2f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3fc2fc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3fc2fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3fc300: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3fc300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fc304: 0x3e00008  jr          $ra
    ctx->pc = 0x3FC304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FC308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC304u;
        // 0x3fc308: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FC30Cu;
    // 0x3fc30c: 0x0  nop
    ctx->pc = 0x3fc30cu;
    // NOP
}
