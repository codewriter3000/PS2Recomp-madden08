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

// Function: sub_004598C8
// Address: 0x4598c8 - 0x459958
void sub_004598C8_0x4598c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004598C8_0x4598c8");
#endif

    switch (ctx->pc) {
        case 0x4598c8u: goto label_4598c8;
        case 0x4598ccu: goto label_4598cc;
        case 0x4598d0u: goto label_4598d0;
        case 0x4598d4u: goto label_4598d4;
        case 0x4598d8u: goto label_4598d8;
        case 0x4598dcu: goto label_4598dc;
        case 0x4598e0u: goto label_4598e0;
        case 0x4598e4u: goto label_4598e4;
        case 0x4598e8u: goto label_4598e8;
        case 0x4598ecu: goto label_4598ec;
        case 0x4598f0u: goto label_4598f0;
        case 0x4598f4u: goto label_4598f4;
        case 0x4598f8u: goto label_4598f8;
        case 0x4598fcu: goto label_4598fc;
        case 0x459900u: goto label_459900;
        case 0x459904u: goto label_459904;
        case 0x459908u: goto label_459908;
        case 0x45990cu: goto label_45990c;
        case 0x459910u: goto label_459910;
        case 0x459914u: goto label_459914;
        case 0x459918u: goto label_459918;
        case 0x45991cu: goto label_45991c;
        case 0x459920u: goto label_459920;
        case 0x459924u: goto label_459924;
        case 0x459928u: goto label_459928;
        case 0x45992cu: goto label_45992c;
        case 0x459930u: goto label_459930;
        case 0x459934u: goto label_459934;
        case 0x459938u: goto label_459938;
        case 0x45993cu: goto label_45993c;
        case 0x459940u: goto label_459940;
        case 0x459944u: goto label_459944;
        case 0x459948u: goto label_459948;
        case 0x45994cu: goto label_45994c;
        case 0x459950u: goto label_459950;
        case 0x459954u: goto label_459954;
        default: break;
    }

    ctx->pc = 0x4598c8u;

label_4598c8:
    // 0x4598c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4598c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_4598cc:
    // 0x4598cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4598ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_4598d0:
    // 0x4598d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4598d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_4598d4:
    // 0x4598d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4598d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4598d8:
    // 0x4598d8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4598d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4598dc:
    // 0x4598dc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4598dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_4598e0:
    // 0x4598e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4598e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4598e4:
    // 0x4598e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4598e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4598e8:
    // 0x4598e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4598e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4598ec:
    // 0x4598ec: 0xc1eb53a  jal         func_7AD4E8
label_4598f0:
    if (ctx->pc == 0x4598F0u) {
        ctx->pc = 0x4598F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4598ECu;
        // 0x4598f0: 0x24060090  addiu       $a2, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4598F4u;
        goto label_4598f4;
    }
    ctx->pc = 0x4598ECu;
    SET_GPR_U32(ctx, 31, 0x4598F4u);
    ctx->pc = 0x4598F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4598ECu;
    // 0x4598f0: 0x24060090  addiu       $a2, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4598ECu, 0x4598F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4598F4u;
label_4598f4:
    // 0x4598f4: 0x26320050  addiu       $s2, $s1, 0x50
    ctx->pc = 0x4598f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
label_4598f8:
    // 0x4598f8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4598f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4598fc:
    // 0x4598fc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x4598fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_459900:
    // 0x459900: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x459900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_459904:
    // 0x459904: 0x40f809  jalr        $v0
label_459908:
    if (ctx->pc == 0x459908u) {
        ctx->pc = 0x459908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459904u;
        // 0x459908: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45990Cu;
        goto label_45990c;
    }
    ctx->pc = 0x459904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45990Cu);
        ctx->pc = 0x459908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459904u;
        // 0x459908: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459904u, 0x45990Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45990Cu;
label_45990c:
    // 0x45990c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x45990cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_459910:
    // 0x459910: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x459910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_459914:
    // 0x459914: 0xc117104  jal         func_45C410
label_459918:
    if (ctx->pc == 0x459918u) {
        ctx->pc = 0x459918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459914u;
        // 0x459918: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45991Cu;
        goto label_45991c;
    }
    ctx->pc = 0x459914u;
    SET_GPR_U32(ctx, 31, 0x45991Cu);
    ctx->pc = 0x459918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459914u;
    // 0x459918: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x459914u, 0x45991Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45991Cu;
label_45991c:
    // 0x45991c: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x45991cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_459920:
    // 0x459920: 0x26050028  addiu       $a1, $s0, 0x28
    ctx->pc = 0x459920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_459924:
    // 0x459924: 0xc117104  jal         func_45C410
label_459928:
    if (ctx->pc == 0x459928u) {
        ctx->pc = 0x459928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459924u;
        // 0x459928: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45992Cu;
        goto label_45992c;
    }
    ctx->pc = 0x459924u;
    SET_GPR_U32(ctx, 31, 0x45992Cu);
    ctx->pc = 0x459928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459924u;
    // 0x459928: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x459924u, 0x45992Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45992Cu;
label_45992c:
    // 0x45992c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x45992cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_459930:
    // 0x459930: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x459930u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_459934:
    // 0x459934: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x459934u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_459938:
    // 0x459938: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x459938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45993c:
    // 0x45993c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x45993cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_459940:
    // 0x459940: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x459940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_459944:
    // 0x459944: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x459944u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_459948:
    // 0x459948: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x459948u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45994c:
    // 0x45994c: 0x3e00008  jr          $ra
label_459950:
    if (ctx->pc == 0x459950u) {
        ctx->pc = 0x459950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45994Cu;
        // 0x459950: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459954u;
        goto label_459954;
    }
    ctx->pc = 0x45994Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x459950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45994Cu;
        // 0x459950: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45994Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x459954u;
label_459954:
    // 0x459954: 0x0  nop
    ctx->pc = 0x459954u;
    // NOP
}
