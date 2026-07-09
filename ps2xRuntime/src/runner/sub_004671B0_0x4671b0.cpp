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

// Function: sub_004671B0
// Address: 0x4671b0 - 0x4672a0
void sub_004671B0_0x4671b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004671B0_0x4671b0");
#endif

    switch (ctx->pc) {
        case 0x4671e4u: goto label_4671e4;
        case 0x4671f0u: goto label_4671f0;
        case 0x4671fcu: goto label_4671fc;
        case 0x467210u: goto label_467210;
        case 0x46725cu: goto label_46725c;
        case 0x467268u: goto label_467268;
        case 0x467274u: goto label_467274;
        case 0x467288u: goto label_467288;
        default: break;
    }

    ctx->pc = 0x4671b0u;

    // 0x4671b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4671b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4671b4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4671b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4671b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4671b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4671bc: 0x24425cc0  addiu       $v0, $v0, 0x5CC0
    ctx->pc = 0x4671bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23744));
    // 0x4671c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4671c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4671c4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4671c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4671c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4671c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4671cc: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x4671ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x4671d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4671d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4671d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4671d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4671d8: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x4671d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x4671dc: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x4671DCu;
    SET_GPR_U32(ctx, 31, 0x4671E4u);
    ctx->pc = 0x4671E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4671DCu;
    // 0x4671e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x4671DCu, 0x4671E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4671E4u;
label_4671e4:
    // 0x4671e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4671e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4671e8: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x4671E8u;
    SET_GPR_U32(ctx, 31, 0x4671F0u);
    ctx->pc = 0x4671ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4671E8u;
    // 0x4671ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x4671E8u, 0x4671F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4671F0u;
label_4671f0:
    // 0x4671f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4671f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4671f4: 0xc115cda  jal         func_457368
    ctx->pc = 0x4671F4u;
    SET_GPR_U32(ctx, 31, 0x4671FCu);
    ctx->pc = 0x4671F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4671F4u;
    // 0x4671f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x4671F4u, 0x4671FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4671FCu;
label_4671fc:
    // 0x4671fc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x4671fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x467200: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x467200u;
    {
        const bool branch_taken_0x467200 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x467204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467200u;
        // 0x467204: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467200) {
            ctx->pc = 0x467214u;
            goto label_467214;
        }
    }
    ctx->pc = 0x467208u;
    // 0x467208: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x467208u;
    SET_GPR_U32(ctx, 31, 0x467210u);
    ctx->pc = 0x46720Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467208u;
    // 0x46720c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x467208u, 0x467210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467210u;
label_467210:
    // 0x467210: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x467210u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_467214:
    // 0x467214: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x467214u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x467218: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x467218u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46721c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46721cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x467220: 0x3e00008  jr          $ra
    ctx->pc = 0x467220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x467224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467220u;
        // 0x467224: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x467228u;
    // 0x467228: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x467228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x46722c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x46722cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x467230: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x467230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x467234: 0x24425a68  addiu       $v0, $v0, 0x5A68
    ctx->pc = 0x467234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23144));
    // 0x467238: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x467238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x46723c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x46723cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467240: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x467240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x467244: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x467244u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x467248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x467248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46724c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x46724cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467250: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x467250u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x467254: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x467254u;
    SET_GPR_U32(ctx, 31, 0x46725Cu);
    ctx->pc = 0x467258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467254u;
    // 0x467258: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x467254u, 0x46725Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46725Cu;
label_46725c:
    // 0x46725c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46725cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467260: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x467260u;
    SET_GPR_U32(ctx, 31, 0x467268u);
    ctx->pc = 0x467264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467260u;
    // 0x467264: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x467260u, 0x467268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467268u;
label_467268:
    // 0x467268: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x467268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46726c: 0xc115cda  jal         func_457368
    ctx->pc = 0x46726Cu;
    SET_GPR_U32(ctx, 31, 0x467274u);
    ctx->pc = 0x467270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46726Cu;
    // 0x467270: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x46726Cu, 0x467274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467274u;
label_467274:
    // 0x467274: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x467274u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x467278: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x467278u;
    {
        const bool branch_taken_0x467278 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x46727Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467278u;
        // 0x46727c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467278) {
            ctx->pc = 0x46728Cu;
            goto label_46728c;
        }
    }
    ctx->pc = 0x467280u;
    // 0x467280: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x467280u;
    SET_GPR_U32(ctx, 31, 0x467288u);
    ctx->pc = 0x467284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467280u;
    // 0x467284: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x467280u, 0x467288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467288u;
label_467288:
    // 0x467288: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x467288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_46728c:
    // 0x46728c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x46728cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x467290: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x467290u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x467294: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x467294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x467298: 0x3e00008  jr          $ra
    ctx->pc = 0x467298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46729Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467298u;
        // 0x46729c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4672A0u;
}
