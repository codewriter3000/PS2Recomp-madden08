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

// Function: FUN_005e61b8
// Address: 0x5e61b8 - 0x5e62a8
void FUN_005e61b8_0x5e61b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e61b8_0x5e61b8");
#endif

    switch (ctx->pc) {
        case 0x5e61d8u: goto label_5e61d8;
        case 0x5e61e0u: goto label_5e61e0;
        case 0x5e61e8u: goto label_5e61e8;
        case 0x5e61f0u: goto label_5e61f0;
        case 0x5e61f8u: goto label_5e61f8;
        case 0x5e6200u: goto label_5e6200;
        case 0x5e6214u: goto label_5e6214;
        case 0x5e6224u: goto label_5e6224;
        case 0x5e6230u: goto label_5e6230;
        case 0x5e623cu: goto label_5e623c;
        case 0x5e624cu: goto label_5e624c;
        case 0x5e6260u: goto label_5e6260;
        case 0x5e6274u: goto label_5e6274;
        case 0x5e6284u: goto label_5e6284;
        case 0x5e6290u: goto label_5e6290;
        default: break;
    }

    ctx->pc = 0x5e61b8u;

    // 0x5e61b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5e61b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5e61bc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5e61bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5e61c0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5e61c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e61c4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5e61c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5e61c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5e61c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5e61cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e61ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e61d0: 0xc11ca16  jal         func_472858
    ctx->pc = 0x5E61D0u;
    SET_GPR_U32(ctx, 31, 0x5E61D8u);
    ctx->pc = 0x5E61D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E61D0u;
    // 0x5e61d4: 0xaf9250ec  sw          $s2, 0x50EC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20716), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x472858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x472858u, 0x5E61D0u, 0x5E61D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E61D8u;
label_5e61d8:
    // 0x5e61d8: 0xc11d382  jal         func_474E08
    ctx->pc = 0x5E61D8u;
    SET_GPR_U32(ctx, 31, 0x5E61E0u);
    ctx->pc = 0x474E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474E08u, 0x5E61D8u, 0x5E61E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E61E0u;
label_5e61e0:
    // 0x5e61e0: 0xc11d08e  jal         func_474238
    ctx->pc = 0x5E61E0u;
    SET_GPR_U32(ctx, 31, 0x5E61E8u);
    ctx->pc = 0x474238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474238u, 0x5E61E0u, 0x5E61E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E61E8u;
label_5e61e8:
    // 0x5e61e8: 0xc1799b0  jal         func_5E66C0
    ctx->pc = 0x5E61E8u;
    SET_GPR_U32(ctx, 31, 0x5E61F0u);
    ctx->pc = 0x5E66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E66C0u, 0x5E61E8u, 0x5E61F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E61F0u;
label_5e61f0:
    // 0x5e61f0: 0xc179848  jal         func_5E6120
    ctx->pc = 0x5E61F0u;
    SET_GPR_U32(ctx, 31, 0x5E61F8u);
    ctx->pc = 0x5E6120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6120u, 0x5E61F0u, 0x5E61F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E61F8u;
label_5e61f8:
    // 0x5e61f8: 0xc17817a  jal         func_5E05E8
    ctx->pc = 0x5E61F8u;
    SET_GPR_U32(ctx, 31, 0x5E6200u);
    ctx->pc = 0x5E61FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E61F8u;
    // 0x5e61fc: 0xa3809a29  sb          $zero, -0x65D7($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941225), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05E8u, 0x5E61F8u, 0x5E6200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6200u;
label_5e6200:
    // 0x5e6200: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5e6200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5e6204: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E6204u;
    {
        const bool branch_taken_0x5e6204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5e6204) {
            ctx->pc = 0x5E621Cu;
            goto label_5e621c;
        }
    }
    ctx->pc = 0x5E620Cu;
    // 0x5e620c: 0xc178d08  jal         func_5E3420
    ctx->pc = 0x5E620Cu;
    SET_GPR_U32(ctx, 31, 0x5E6214u);
    ctx->pc = 0x5E3420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E3420u, 0x5E620Cu, 0x5E6214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6214u;
label_5e6214:
    // 0x5e6214: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5E6214u;
    {
        const bool branch_taken_0x5e6214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6214u;
        // 0x5e6218: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6214) {
            ctx->pc = 0x5E6228u;
            goto label_5e6228;
        }
    }
    ctx->pc = 0x5E621Cu;
label_5e621c:
    // 0x5e621c: 0xc1795ec  jal         func_5E57B0
    ctx->pc = 0x5E621Cu;
    SET_GPR_U32(ctx, 31, 0x5E6224u);
    ctx->pc = 0x5E57B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E57B0u, 0x5E621Cu, 0x5E6224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6224u;
label_5e6224:
    // 0x5e6224: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5e6224u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5e6228:
    // 0x5e6228: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5E6228u;
    SET_GPR_U32(ctx, 31, 0x5E6230u);
    ctx->pc = 0x5E622Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6228u;
    // 0x5e622c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5E6228u, 0x5E6230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6230u;
label_5e6230:
    // 0x5e6230: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e6230u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6234: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5E6234u;
    SET_GPR_U32(ctx, 31, 0x5E623Cu);
    ctx->pc = 0x5E6238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6234u;
    // 0x5e6238: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5E6234u, 0x5E623Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E623Cu;
label_5e623c:
    // 0x5e623c: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5E623Cu;
    {
        const bool branch_taken_0x5e623c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5e623c) {
            ctx->pc = 0x5E6258u;
            goto label_5e6258;
        }
    }
    ctx->pc = 0x5E6244u;
    // 0x5e6244: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5E6244u;
    SET_GPR_U32(ctx, 31, 0x5E624Cu);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5E6244u, 0x5E624Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E624Cu;
label_5e624c:
    // 0x5e624c: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x5e624cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x5e6250: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5E6250u;
    {
        const bool branch_taken_0x5e6250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e6250) {
            ctx->pc = 0x5E627Cu;
            goto label_5e627c;
        }
    }
    ctx->pc = 0x5E6258u;
label_5e6258:
    // 0x5e6258: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5E6258u;
    SET_GPR_U32(ctx, 31, 0x5E6260u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5E6258u, 0x5E6260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6260u;
label_5e6260:
    // 0x5e6260: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5e6260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5e6264: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5E6264u;
    {
        const bool branch_taken_0x5e6264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5E6268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6264u;
        // 0x5e6268: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6264) {
            ctx->pc = 0x5E6288u;
            goto label_5e6288;
        }
    }
    ctx->pc = 0x5E626Cu;
    // 0x5e626c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5E626Cu;
    SET_GPR_U32(ctx, 31, 0x5E6274u);
    ctx->pc = 0x5E6270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E626Cu;
    // 0x5e6270: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5E626Cu, 0x5E6274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6274u;
label_5e6274:
    // 0x5e6274: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E6274u;
    {
        const bool branch_taken_0x5e6274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E6278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6274u;
        // 0x5e6278: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6274) {
            ctx->pc = 0x5E6288u;
            goto label_5e6288;
        }
    }
    ctx->pc = 0x5E627Cu;
label_5e627c:
    // 0x5e627c: 0xc17876c  jal         func_5E1DB0
    ctx->pc = 0x5E627Cu;
    SET_GPR_U32(ctx, 31, 0x5E6284u);
    ctx->pc = 0x5E1DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1DB0u, 0x5E627Cu, 0x5E6284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6284u;
label_5e6284:
    // 0x5e6284: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e6284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5e6288:
    // 0x5e6288: 0xc179726  jal         func_5E5C98
    ctx->pc = 0x5E6288u;
    SET_GPR_U32(ctx, 31, 0x5E6290u);
    ctx->pc = 0x5E628Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6288u;
    // 0x5e628c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E5C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E5C98u, 0x5E6288u, 0x5E6290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6290u;
label_5e6290:
    // 0x5e6290: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5e6290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e6294: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5e6294u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e6298: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5e6298u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e629c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e629cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e62a0: 0x3e00008  jr          $ra
    ctx->pc = 0x5E62A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E62A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E62A0u;
        // 0x5e62a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E62A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E62A8u;
}
