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

// Function: sub_003918B8
// Address: 0x3918b8 - 0x3919b8
void sub_003918B8_0x3918b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003918B8_0x3918b8");
#endif

    switch (ctx->pc) {
        case 0x3918b8u: goto label_3918b8;
        case 0x3918bcu: goto label_3918bc;
        case 0x3918c0u: goto label_3918c0;
        case 0x3918c4u: goto label_3918c4;
        case 0x3918c8u: goto label_3918c8;
        case 0x3918ccu: goto label_3918cc;
        case 0x3918d0u: goto label_3918d0;
        case 0x3918d4u: goto label_3918d4;
        case 0x3918d8u: goto label_3918d8;
        case 0x3918dcu: goto label_3918dc;
        case 0x3918e0u: goto label_3918e0;
        case 0x3918e4u: goto label_3918e4;
        case 0x3918e8u: goto label_3918e8;
        case 0x3918ecu: goto label_3918ec;
        case 0x3918f0u: goto label_3918f0;
        case 0x3918f4u: goto label_3918f4;
        case 0x3918f8u: goto label_3918f8;
        case 0x3918fcu: goto label_3918fc;
        case 0x391900u: goto label_391900;
        case 0x391904u: goto label_391904;
        case 0x391908u: goto label_391908;
        case 0x39190cu: goto label_39190c;
        case 0x391910u: goto label_391910;
        case 0x391914u: goto label_391914;
        case 0x391918u: goto label_391918;
        case 0x39191cu: goto label_39191c;
        case 0x391920u: goto label_391920;
        case 0x391924u: goto label_391924;
        case 0x391928u: goto label_391928;
        case 0x39192cu: goto label_39192c;
        case 0x391930u: goto label_391930;
        case 0x391934u: goto label_391934;
        case 0x391938u: goto label_391938;
        case 0x39193cu: goto label_39193c;
        case 0x391940u: goto label_391940;
        case 0x391944u: goto label_391944;
        case 0x391948u: goto label_391948;
        case 0x39194cu: goto label_39194c;
        case 0x391950u: goto label_391950;
        case 0x391954u: goto label_391954;
        case 0x391958u: goto label_391958;
        case 0x39195cu: goto label_39195c;
        case 0x391960u: goto label_391960;
        case 0x391964u: goto label_391964;
        case 0x391968u: goto label_391968;
        case 0x39196cu: goto label_39196c;
        case 0x391970u: goto label_391970;
        case 0x391974u: goto label_391974;
        case 0x391978u: goto label_391978;
        case 0x39197cu: goto label_39197c;
        case 0x391980u: goto label_391980;
        case 0x391984u: goto label_391984;
        case 0x391988u: goto label_391988;
        case 0x39198cu: goto label_39198c;
        case 0x391990u: goto label_391990;
        case 0x391994u: goto label_391994;
        case 0x391998u: goto label_391998;
        case 0x39199cu: goto label_39199c;
        case 0x3919a0u: goto label_3919a0;
        case 0x3919a4u: goto label_3919a4;
        case 0x3919a8u: goto label_3919a8;
        case 0x3919acu: goto label_3919ac;
        case 0x3919b0u: goto label_3919b0;
        case 0x3919b4u: goto label_3919b4;
        default: break;
    }

    ctx->pc = 0x3918b8u;

label_3918b8:
    // 0x3918b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3918b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3918bc:
    // 0x3918bc: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3918bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3918c0:
    // 0x3918c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3918c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3918c4:
    // 0x3918c4: 0x24c611c8  addiu       $a2, $a2, 0x11C8
    ctx->pc = 0x3918c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4552));
label_3918c8:
    // 0x3918c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3918c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3918cc:
    // 0x3918cc: 0xc0e3caa  jal         func_38F2A8
label_3918d0:
    if (ctx->pc == 0x3918D0u) {
        ctx->pc = 0x3918D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3918CCu;
        // 0x3918d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3918D4u;
        goto label_3918d4;
    }
    ctx->pc = 0x3918CCu;
    SET_GPR_U32(ctx, 31, 0x3918D4u);
    ctx->pc = 0x3918D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3918CCu;
    // 0x3918d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x3918CCu, 0x3918D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3918D4u;
label_3918d4:
    // 0x3918d4: 0xc0d7646  jal         func_35D918
label_3918d8:
    if (ctx->pc == 0x3918D8u) {
        ctx->pc = 0x3918D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3918D4u;
        // 0x3918d8: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3918DCu;
        goto label_3918dc;
    }
    ctx->pc = 0x3918D4u;
    SET_GPR_U32(ctx, 31, 0x3918DCu);
    ctx->pc = 0x3918D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3918D4u;
    // 0x3918d8: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D918u, 0x3918D4u, 0x3918DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3918DCu;
label_3918dc:
    // 0x3918dc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3918dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3918e0:
    // 0x3918e0: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3918e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3918e4:
    // 0x3918e4: 0x2463d948  addiu       $v1, $v1, -0x26B8
    ctx->pc = 0x3918e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957384));
label_3918e8:
    // 0x3918e8: 0x2484d968  addiu       $a0, $a0, -0x2698
    ctx->pc = 0x3918e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957416));
label_3918ec:
    // 0x3918ec: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3918ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3918f0:
    // 0x3918f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3918f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3918f4:
    // 0x3918f4: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x3918f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_3918f8:
    // 0x3918f8: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x3918f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_3918fc:
    // 0x3918fc: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3918fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_391900:
    // 0x391900: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x391900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_391904:
    // 0x391904: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x391904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_391908:
    // 0x391908: 0x3e00008  jr          $ra
label_39190c:
    if (ctx->pc == 0x39190Cu) {
        ctx->pc = 0x39190Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391908u;
        // 0x39190c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391910u;
        goto label_391910;
    }
    ctx->pc = 0x391908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39190Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391908u;
        // 0x39190c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x391910u;
label_391910:
    // 0x391910: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x391910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_391914:
    // 0x391914: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x391914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_391918:
    // 0x391918: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x391918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39191c:
    // 0x39191c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x39191cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_391920:
    // 0x391920: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x391920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_391924:
    // 0x391924: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x391924u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_391928:
    // 0x391928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x391928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39192c:
    // 0x39192c: 0x2442d948  addiu       $v0, $v0, -0x26B8
    ctx->pc = 0x39192cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957384));
label_391930:
    // 0x391930: 0x2463d968  addiu       $v1, $v1, -0x2698
    ctx->pc = 0x391930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957416));
label_391934:
    // 0x391934: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x391934u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_391938:
    // 0x391938: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x391938u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_39193c:
    // 0x39193c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x39193cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_391940:
    // 0x391940: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_391944:
    if (ctx->pc == 0x391944u) {
        ctx->pc = 0x391944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391940u;
        // 0x391944: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391948u;
        goto label_391948;
    }
    ctx->pc = 0x391940u;
    {
        const bool branch_taken_0x391940 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x391944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391940u;
        // 0x391944: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391940) {
            ctx->pc = 0x391960u;
            goto label_391960;
        }
    }
    ctx->pc = 0x391948u;
label_391948:
    // 0x391948: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x391948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39194c:
    // 0x39194c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x39194cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_391950:
    // 0x391950: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x391950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_391954:
    // 0x391954: 0x60f809  jalr        $v1
label_391958:
    if (ctx->pc == 0x391958u) {
        ctx->pc = 0x391958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391954u;
        // 0x391958: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39195Cu;
        goto label_39195c;
    }
    ctx->pc = 0x391954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39195Cu);
        ctx->pc = 0x391958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391954u;
        // 0x391958: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391954u, 0x39195Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39195Cu;
label_39195c:
    // 0x39195c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x39195cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_391960:
    // 0x391960: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x391960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_391964:
    // 0x391964: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_391968:
    if (ctx->pc == 0x391968u) {
        ctx->pc = 0x391968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391964u;
        // 0x391968: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39196Cu;
        goto label_39196c;
    }
    ctx->pc = 0x391964u;
    {
        const bool branch_taken_0x391964 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x391964) {
            ctx->pc = 0x391968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x391964u;
            // 0x391968: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x391978u;
            goto label_391978;
        }
    }
    ctx->pc = 0x39196Cu;
label_39196c:
    // 0x39196c: 0xc115d3c  jal         func_4574F0
label_391970:
    if (ctx->pc == 0x391970u) {
        ctx->pc = 0x391974u;
        goto label_391974;
    }
    ctx->pc = 0x39196Cu;
    SET_GPR_U32(ctx, 31, 0x391974u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x39196Cu, 0x391974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391974u;
label_391974:
    // 0x391974: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x391974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_391978:
    // 0x391978: 0xc0d764c  jal         func_35D930
label_39197c:
    if (ctx->pc == 0x39197Cu) {
        ctx->pc = 0x39197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391978u;
        // 0x39197c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391980u;
        goto label_391980;
    }
    ctx->pc = 0x391978u;
    SET_GPR_U32(ctx, 31, 0x391980u);
    ctx->pc = 0x39197Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391978u;
    // 0x39197c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D930u, 0x391978u, 0x391980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391980u;
label_391980:
    // 0x391980: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x391980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_391984:
    // 0x391984: 0xc0e3ccc  jal         func_38F330
label_391988:
    if (ctx->pc == 0x391988u) {
        ctx->pc = 0x391988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391984u;
        // 0x391988: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39198Cu;
        goto label_39198c;
    }
    ctx->pc = 0x391984u;
    SET_GPR_U32(ctx, 31, 0x39198Cu);
    ctx->pc = 0x391988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391984u;
    // 0x391988: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x391984u, 0x39198Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39198Cu;
label_39198c:
    // 0x39198c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x39198cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_391990:
    // 0x391990: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_391994:
    if (ctx->pc == 0x391994u) {
        ctx->pc = 0x391994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391990u;
        // 0x391994: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391998u;
        goto label_391998;
    }
    ctx->pc = 0x391990u;
    {
        const bool branch_taken_0x391990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x391990) {
            ctx->pc = 0x391994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x391990u;
            // 0x391994: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3919A4u;
            goto label_3919a4;
        }
    }
    ctx->pc = 0x391998u;
label_391998:
    // 0x391998: 0xc115cfa  jal         func_4573E8
label_39199c:
    if (ctx->pc == 0x39199Cu) {
        ctx->pc = 0x39199Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391998u;
        // 0x39199c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3919A0u;
        goto label_3919a0;
    }
    ctx->pc = 0x391998u;
    SET_GPR_U32(ctx, 31, 0x3919A0u);
    ctx->pc = 0x39199Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391998u;
    // 0x39199c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x391998u, 0x3919A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3919A0u;
label_3919a0:
    // 0x3919a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3919a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3919a4:
    // 0x3919a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3919a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3919a8:
    // 0x3919a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3919a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3919ac:
    // 0x3919ac: 0x3e00008  jr          $ra
label_3919b0:
    if (ctx->pc == 0x3919B0u) {
        ctx->pc = 0x3919B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3919ACu;
        // 0x3919b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3919B4u;
        goto label_3919b4;
    }
    ctx->pc = 0x3919ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3919B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3919ACu;
        // 0x3919b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3919ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3919B4u;
label_3919b4:
    // 0x3919b4: 0x0  nop
    ctx->pc = 0x3919b4u;
    // NOP
}
