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

// Function: sub_00329178
// Address: 0x329178 - 0x329298
void sub_00329178_0x329178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00329178_0x329178");
#endif

    switch (ctx->pc) {
        case 0x3291b8u: goto label_3291b8;
        case 0x3291c4u: goto label_3291c4;
        case 0x3291d8u: goto label_3291d8;
        case 0x329220u: goto label_329220;
        case 0x329230u: goto label_329230;
        case 0x329268u: goto label_329268;
        case 0x329280u: goto label_329280;
        default: break;
    }

    ctx->pc = 0x329178u;

    // 0x329178: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x329178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x32917c: 0x3e00008  jr          $ra
    ctx->pc = 0x32917Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32917Cu;
        // 0x329180: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32917Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329184u;
    // 0x329184: 0x0  nop
    ctx->pc = 0x329184u;
    // NOP
    // 0x329188: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x329188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32918c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32918cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x329190: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x329190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x329194: 0x24427670  addiu       $v0, $v0, 0x7670
    ctx->pc = 0x329194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30320));
    // 0x329198: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x329198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32919c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x32919cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3291a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3291a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3291a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3291a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3291a8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3291a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3291ac: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3291acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x3291b0: 0xc0c4480  jal         func_311200
    ctx->pc = 0x3291B0u;
    SET_GPR_U32(ctx, 31, 0x3291B8u);
    ctx->pc = 0x3291B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3291B0u;
    // 0x3291b4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x3291B0u, 0x3291B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3291B8u;
label_3291b8:
    // 0x3291b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3291b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3291bc: 0xc0ca372  jal         func_328DC8
    ctx->pc = 0x3291BCu;
    SET_GPR_U32(ctx, 31, 0x3291C4u);
    ctx->pc = 0x3291C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3291BCu;
    // 0x3291c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x3291BCu, 0x3291C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3291C4u;
label_3291c4:
    // 0x3291c4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3291c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3291c8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3291C8u;
    {
        const bool branch_taken_0x3291c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3291CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3291C8u;
        // 0x3291cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3291c8) {
            ctx->pc = 0x3291D8u;
            goto label_3291d8;
        }
    }
    ctx->pc = 0x3291D0u;
    // 0x3291d0: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3291D0u;
    SET_GPR_U32(ctx, 31, 0x3291D8u);
    ctx->pc = 0x3291D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3291D0u;
    // 0x3291d4: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3291D0u, 0x3291D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3291D8u;
label_3291d8:
    // 0x3291d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3291d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3291dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3291dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3291e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3291e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3291e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3291E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3291E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3291E4u;
        // 0x3291e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3291E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3291ECu;
    // 0x3291ec: 0x0  nop
    ctx->pc = 0x3291ecu;
    // NOP
    // 0x3291f0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3291f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3291f4: 0x0  nop
    ctx->pc = 0x3291f4u;
    // NOP
    // 0x3291f8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3291f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3291fc: 0x0  nop
    ctx->pc = 0x3291fcu;
    // NOP
    // 0x329200: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x329200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x329204: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x329204u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x329208: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x329208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x32920c: 0x24a5bb78  addiu       $a1, $a1, -0x4488
    ctx->pc = 0x32920cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949752));
    // 0x329210: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x329210u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329214: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x329214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x329218: 0xc0ca504  jal         func_329410
    ctx->pc = 0x329218u;
    SET_GPR_U32(ctx, 31, 0x329220u);
    ctx->pc = 0x32921Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329218u;
    // 0x32921c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x329410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329410u, 0x329218u, 0x329220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329220u;
label_329220:
    // 0x329220: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x329220u;
    {
        const bool branch_taken_0x329220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x329224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329220u;
        // 0x329224: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329220) {
            ctx->pc = 0x329230u;
            goto label_329230;
        }
    }
    ctx->pc = 0x329228u;
    // 0x329228: 0xc0ca4a6  jal         func_329298
    ctx->pc = 0x329228u;
    SET_GPR_U32(ctx, 31, 0x329230u);
    ctx->pc = 0x32922Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329228u;
    // 0x32922c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x329298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329298u, 0x329228u, 0x329230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329230u;
label_329230:
    // 0x329230: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x329230u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x329234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x329234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x329238: 0x3e00008  jr          $ra
    ctx->pc = 0x329238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32923Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329238u;
        // 0x32923c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329240u;
    // 0x329240: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x329240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x329244: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x329244u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x329248: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x329248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32924c: 0x24a5bb78  addiu       $a1, $a1, -0x4488
    ctx->pc = 0x32924cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949752));
    // 0x329250: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x329250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x329254: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x329254u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329258: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x329258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32925c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x32925cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329260: 0xc0ca504  jal         func_329410
    ctx->pc = 0x329260u;
    SET_GPR_U32(ctx, 31, 0x329268u);
    ctx->pc = 0x329264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329260u;
    // 0x329264: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x329410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329410u, 0x329260u, 0x329268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329268u;
label_329268:
    // 0x329268: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x329268u;
    {
        const bool branch_taken_0x329268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32926Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329268u;
        // 0x32926c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329268) {
            ctx->pc = 0x329278u;
            goto label_329278;
        }
    }
    ctx->pc = 0x329270u;
    // 0x329270: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x329270u;
    {
        const bool branch_taken_0x329270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x329274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329270u;
        // 0x329274: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329270) {
            ctx->pc = 0x329284u;
            goto label_329284;
        }
    }
    ctx->pc = 0x329278u;
label_329278:
    // 0x329278: 0xc0ca4a8  jal         func_3292A0
    ctx->pc = 0x329278u;
    SET_GPR_U32(ctx, 31, 0x329280u);
    ctx->pc = 0x32927Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329278u;
    // 0x32927c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3292A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3292A0u, 0x329278u, 0x329280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329280u;
label_329280:
    // 0x329280: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x329280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_329284:
    // 0x329284: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x329284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x329288: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x329288u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32928c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32928cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x329290: 0x3e00008  jr          $ra
    ctx->pc = 0x329290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329290u;
        // 0x329294: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329298u;
}
