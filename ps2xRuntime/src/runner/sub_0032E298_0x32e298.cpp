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

// Function: sub_0032E298
// Address: 0x32e298 - 0x32e368
void sub_0032E298_0x32e298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032E298_0x32e298");
#endif

    switch (ctx->pc) {
        case 0x32e2c0u: goto label_32e2c0;
        case 0x32e2c8u: goto label_32e2c8;
        case 0x32e2e8u: goto label_32e2e8;
        case 0x32e2fcu: goto label_32e2fc;
        case 0x32e304u: goto label_32e304;
        case 0x32e314u: goto label_32e314;
        case 0x32e31cu: goto label_32e31c;
        case 0x32e328u: goto label_32e328;
        case 0x32e338u: goto label_32e338;
        case 0x32e34cu: goto label_32e34c;
        default: break;
    }

    ctx->pc = 0x32e298u;

    // 0x32e298: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x32e298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x32e29c: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x32e29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x32e2a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32e2a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e2a4: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x32e2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x32e2a8: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x32e2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
    // 0x32e2ac: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x32e2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x32e2b0: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x32e2b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x32e2b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x32e2b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e2b8: 0xc0cbcde  jal         func_32F378
    ctx->pc = 0x32E2B8u;
    SET_GPR_U32(ctx, 31, 0x32E2C0u);
    ctx->pc = 0x32E2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E2B8u;
    // 0x32e2bc: 0x24844850  addiu       $a0, $a0, 0x4850 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32F378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32F378u, 0x32E2B8u, 0x32E2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E2C0u;
label_32e2c0:
    // 0x32e2c0: 0xc0cba4c  jal         func_32E930
    ctx->pc = 0x32E2C0u;
    SET_GPR_U32(ctx, 31, 0x32E2C8u);
    ctx->pc = 0x32E2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E2C0u;
    // 0x32e2c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32E930u, 0x32E2C0u, 0x32E2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E2C8u;
label_32e2c8:
    // 0x32e2c8: 0x8e300190  lw          $s0, 0x190($s1)
    ctx->pc = 0x32e2c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 400)));
    // 0x32e2cc: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x32E2CCu;
    {
        const bool branch_taken_0x32e2cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e2cc) {
            ctx->pc = 0x32E2FCu;
            goto label_32e2fc;
        }
    }
    ctx->pc = 0x32E2D4u;
    // 0x32e2d4: 0x8e040184  lw          $a0, 0x184($s0)
    ctx->pc = 0x32e2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x32e2d8: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x32E2D8u;
    {
        const bool branch_taken_0x32e2d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e2d8) {
            ctx->pc = 0x32E2DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32E2D8u;
            // 0x32e2dc: 0xae000184  sw          $zero, 0x184($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 388), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32E2F0u;
            goto label_32e2f0;
        }
    }
    ctx->pc = 0x32E2E0u;
    // 0x32e2e0: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x32E2E0u;
    SET_GPR_U32(ctx, 31, 0x32E2E8u);
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x32E2E0u, 0x32E2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E2E8u;
label_32e2e8:
    // 0x32e2e8: 0xae000184  sw          $zero, 0x184($s0)
    ctx->pc = 0x32e2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 388), GPR_U32(ctx, 0));
    // 0x32e2ec: 0x0  nop
    ctx->pc = 0x32e2ecu;
    // NOP
label_32e2f0:
    // 0x32e2f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32e2f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e2f4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x32E2F4u;
    SET_GPR_U32(ctx, 31, 0x32E2FCu);
    ctx->pc = 0x32E2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E2F4u;
    // 0x32e2f8: 0xae000290  sw          $zero, 0x290($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 656), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x32E2F4u, 0x32E2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E2FCu;
label_32e2fc:
    // 0x32e2fc: 0xc0cb4e2  jal         func_32D388
    ctx->pc = 0x32E2FCu;
    SET_GPR_U32(ctx, 31, 0x32E304u);
    ctx->pc = 0x32E300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E2FCu;
    // 0x32e300: 0x26240184  addiu       $a0, $s1, 0x184 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D388u, 0x32E2FCu, 0x32E304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E304u;
label_32e304:
    // 0x32e304: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x32e304u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x32e308: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x32e308u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x32e30c: 0xc1fd222  jal         func_7F4888
    ctx->pc = 0x32E30Cu;
    SET_GPR_U32(ctx, 31, 0x32E314u);
    ctx->pc = 0x32E310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E30Cu;
    // 0x32e310: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4888u, 0x32E30Cu, 0x32E314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E314u;
label_32e314:
    // 0x32e314: 0xc1ebc04  jal         func_7AF010
    ctx->pc = 0x32E314u;
    SET_GPR_U32(ctx, 31, 0x32E31Cu);
    ctx->pc = 0x32E318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E314u;
    // 0x32e318: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF010u, 0x32E314u, 0x32E31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E31Cu;
label_32e31c:
    // 0x32e31c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x32e31cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x32e320: 0xc1fd1de  jal         func_7F4778
    ctx->pc = 0x32E320u;
    SET_GPR_U32(ctx, 31, 0x32E328u);
    ctx->pc = 0x32E324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E320u;
    // 0x32e324: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4778u, 0x32E320u, 0x32E328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E328u;
label_32e328:
    // 0x32e328: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x32e328u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x32e32c: 0x26240194  addiu       $a0, $s1, 0x194
    ctx->pc = 0x32e32cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 404));
    // 0x32e330: 0xc0cba94  jal         func_32EA50
    ctx->pc = 0x32E330u;
    SET_GPR_U32(ctx, 31, 0x32E338u);
    ctx->pc = 0x32E334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E330u;
    // 0x32e334: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32EA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32EA50u, 0x32E330u, 0x32E338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E338u;
label_32e338:
    // 0x32e338: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x32e338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x32e33c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32E33Cu;
    {
        const bool branch_taken_0x32e33c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E33Cu;
        // 0x32e340: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e33c) {
            ctx->pc = 0x32E350u;
            goto label_32e350;
        }
    }
    ctx->pc = 0x32E344u;
    // 0x32e344: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x32E344u;
    SET_GPR_U32(ctx, 31, 0x32E34Cu);
    ctx->pc = 0x32E348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E344u;
    // 0x32e348: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x32E344u, 0x32E34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E34Cu;
label_32e34c:
    // 0x32e34c: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x32e34cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_32e350:
    // 0x32e350: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x32e350u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x32e354: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x32e354u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x32e358: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x32e358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x32e35c: 0x3e00008  jr          $ra
    ctx->pc = 0x32E35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32E360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E35Cu;
        // 0x32e360: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32E35Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32E364u;
    // 0x32e364: 0x0  nop
    ctx->pc = 0x32e364u;
    // NOP
}
