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

// Function: sub_0071BD60
// Address: 0x71bd60 - 0x71bfd0
void sub_0071BD60_0x71bd60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0071BD60_0x71bd60");
#endif

    switch (ctx->pc) {
        case 0x71bd60u: goto label_71bd60;
        case 0x71bd64u: goto label_71bd64;
        case 0x71bd68u: goto label_71bd68;
        case 0x71bd6cu: goto label_71bd6c;
        case 0x71bd70u: goto label_71bd70;
        case 0x71bd74u: goto label_71bd74;
        case 0x71bd78u: goto label_71bd78;
        case 0x71bd7cu: goto label_71bd7c;
        case 0x71bd80u: goto label_71bd80;
        case 0x71bd84u: goto label_71bd84;
        case 0x71bd88u: goto label_71bd88;
        case 0x71bd8cu: goto label_71bd8c;
        case 0x71bd90u: goto label_71bd90;
        case 0x71bd94u: goto label_71bd94;
        case 0x71bd98u: goto label_71bd98;
        case 0x71bd9cu: goto label_71bd9c;
        case 0x71bda0u: goto label_71bda0;
        case 0x71bda4u: goto label_71bda4;
        case 0x71bda8u: goto label_71bda8;
        case 0x71bdacu: goto label_71bdac;
        case 0x71bdb0u: goto label_71bdb0;
        case 0x71bdb4u: goto label_71bdb4;
        case 0x71bdb8u: goto label_71bdb8;
        case 0x71bdbcu: goto label_71bdbc;
        case 0x71bdc0u: goto label_71bdc0;
        case 0x71bdc4u: goto label_71bdc4;
        case 0x71bdc8u: goto label_71bdc8;
        case 0x71bdccu: goto label_71bdcc;
        case 0x71bdd0u: goto label_71bdd0;
        case 0x71bdd4u: goto label_71bdd4;
        case 0x71bdd8u: goto label_71bdd8;
        case 0x71bddcu: goto label_71bddc;
        case 0x71bde0u: goto label_71bde0;
        case 0x71bde4u: goto label_71bde4;
        case 0x71bde8u: goto label_71bde8;
        case 0x71bdecu: goto label_71bdec;
        case 0x71bdf0u: goto label_71bdf0;
        case 0x71bdf4u: goto label_71bdf4;
        case 0x71bdf8u: goto label_71bdf8;
        case 0x71bdfcu: goto label_71bdfc;
        case 0x71be00u: goto label_71be00;
        case 0x71be04u: goto label_71be04;
        case 0x71be08u: goto label_71be08;
        case 0x71be0cu: goto label_71be0c;
        case 0x71be10u: goto label_71be10;
        case 0x71be14u: goto label_71be14;
        case 0x71be18u: goto label_71be18;
        case 0x71be1cu: goto label_71be1c;
        case 0x71be20u: goto label_71be20;
        case 0x71be24u: goto label_71be24;
        case 0x71be28u: goto label_71be28;
        case 0x71be2cu: goto label_71be2c;
        case 0x71be30u: goto label_71be30;
        case 0x71be34u: goto label_71be34;
        case 0x71be38u: goto label_71be38;
        case 0x71be3cu: goto label_71be3c;
        case 0x71be40u: goto label_71be40;
        case 0x71be44u: goto label_71be44;
        case 0x71be48u: goto label_71be48;
        case 0x71be4cu: goto label_71be4c;
        case 0x71be50u: goto label_71be50;
        case 0x71be54u: goto label_71be54;
        case 0x71be58u: goto label_71be58;
        case 0x71be5cu: goto label_71be5c;
        case 0x71be60u: goto label_71be60;
        case 0x71be64u: goto label_71be64;
        case 0x71be68u: goto label_71be68;
        case 0x71be6cu: goto label_71be6c;
        case 0x71be70u: goto label_71be70;
        case 0x71be74u: goto label_71be74;
        case 0x71be78u: goto label_71be78;
        case 0x71be7cu: goto label_71be7c;
        case 0x71be80u: goto label_71be80;
        case 0x71be84u: goto label_71be84;
        case 0x71be88u: goto label_71be88;
        case 0x71be8cu: goto label_71be8c;
        case 0x71be90u: goto label_71be90;
        case 0x71be94u: goto label_71be94;
        case 0x71be98u: goto label_71be98;
        case 0x71be9cu: goto label_71be9c;
        case 0x71bea0u: goto label_71bea0;
        case 0x71bea4u: goto label_71bea4;
        case 0x71bea8u: goto label_71bea8;
        case 0x71beacu: goto label_71beac;
        case 0x71beb0u: goto label_71beb0;
        case 0x71beb4u: goto label_71beb4;
        case 0x71beb8u: goto label_71beb8;
        case 0x71bebcu: goto label_71bebc;
        case 0x71bec0u: goto label_71bec0;
        case 0x71bec4u: goto label_71bec4;
        case 0x71bec8u: goto label_71bec8;
        case 0x71beccu: goto label_71becc;
        case 0x71bed0u: goto label_71bed0;
        case 0x71bed4u: goto label_71bed4;
        case 0x71bed8u: goto label_71bed8;
        case 0x71bedcu: goto label_71bedc;
        case 0x71bee0u: goto label_71bee0;
        case 0x71bee4u: goto label_71bee4;
        case 0x71bee8u: goto label_71bee8;
        case 0x71beecu: goto label_71beec;
        case 0x71bef0u: goto label_71bef0;
        case 0x71bef4u: goto label_71bef4;
        case 0x71bef8u: goto label_71bef8;
        case 0x71befcu: goto label_71befc;
        case 0x71bf00u: goto label_71bf00;
        case 0x71bf04u: goto label_71bf04;
        case 0x71bf08u: goto label_71bf08;
        case 0x71bf0cu: goto label_71bf0c;
        case 0x71bf10u: goto label_71bf10;
        case 0x71bf14u: goto label_71bf14;
        case 0x71bf18u: goto label_71bf18;
        case 0x71bf1cu: goto label_71bf1c;
        case 0x71bf20u: goto label_71bf20;
        case 0x71bf24u: goto label_71bf24;
        case 0x71bf28u: goto label_71bf28;
        case 0x71bf2cu: goto label_71bf2c;
        case 0x71bf30u: goto label_71bf30;
        case 0x71bf34u: goto label_71bf34;
        case 0x71bf38u: goto label_71bf38;
        case 0x71bf3cu: goto label_71bf3c;
        case 0x71bf40u: goto label_71bf40;
        case 0x71bf44u: goto label_71bf44;
        case 0x71bf48u: goto label_71bf48;
        case 0x71bf4cu: goto label_71bf4c;
        case 0x71bf50u: goto label_71bf50;
        case 0x71bf54u: goto label_71bf54;
        case 0x71bf58u: goto label_71bf58;
        case 0x71bf5cu: goto label_71bf5c;
        case 0x71bf60u: goto label_71bf60;
        case 0x71bf64u: goto label_71bf64;
        case 0x71bf68u: goto label_71bf68;
        case 0x71bf6cu: goto label_71bf6c;
        case 0x71bf70u: goto label_71bf70;
        case 0x71bf74u: goto label_71bf74;
        case 0x71bf78u: goto label_71bf78;
        case 0x71bf7cu: goto label_71bf7c;
        case 0x71bf80u: goto label_71bf80;
        case 0x71bf84u: goto label_71bf84;
        case 0x71bf88u: goto label_71bf88;
        case 0x71bf8cu: goto label_71bf8c;
        case 0x71bf90u: goto label_71bf90;
        case 0x71bf94u: goto label_71bf94;
        case 0x71bf98u: goto label_71bf98;
        case 0x71bf9cu: goto label_71bf9c;
        case 0x71bfa0u: goto label_71bfa0;
        case 0x71bfa4u: goto label_71bfa4;
        case 0x71bfa8u: goto label_71bfa8;
        case 0x71bfacu: goto label_71bfac;
        case 0x71bfb0u: goto label_71bfb0;
        case 0x71bfb4u: goto label_71bfb4;
        case 0x71bfb8u: goto label_71bfb8;
        case 0x71bfbcu: goto label_71bfbc;
        case 0x71bfc0u: goto label_71bfc0;
        case 0x71bfc4u: goto label_71bfc4;
        case 0x71bfc8u: goto label_71bfc8;
        case 0x71bfccu: goto label_71bfcc;
        default: break;
    }

    ctx->pc = 0x71bd60u;

label_71bd60:
    // 0x71bd60: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x71bd60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_71bd64:
    // 0x71bd64: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x71bd64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_71bd68:
    // 0x71bd68: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x71bd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
label_71bd6c:
    // 0x71bd6c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x71bd6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_71bd70:
    // 0x71bd70: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x71bd70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
label_71bd74:
    // 0x71bd74: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x71bd74u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71bd78:
    // 0x71bd78: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x71bd78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_71bd7c:
    // 0x71bd7c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x71bd7cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71bd80:
    // 0x71bd80: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x71bd80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_71bd84:
    // 0x71bd84: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x71bd84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
label_71bd88:
    // 0x71bd88: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x71bd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
label_71bd8c:
    // 0x71bd8c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x71bd8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_71bd90:
    // 0x71bd90: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x71bd90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_71bd94:
    // 0x71bd94: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x71bd94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_71bd98:
    // 0x71bd98: 0xc1c597c  jal         func_7165F0
label_71bd9c:
    if (ctx->pc == 0x71BD9Cu) {
        ctx->pc = 0x71BD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BD98u;
        // 0x71bd9c: 0x92700001  lbu         $s0, 0x1($s3) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BDA0u;
        goto label_71bda0;
    }
    ctx->pc = 0x71BD98u;
    SET_GPR_U32(ctx, 31, 0x71BDA0u);
    ctx->pc = 0x71BD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71BD98u;
    // 0x71bd9c: 0x92700001  lbu         $s0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x71BD98u, 0x71BDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BDA0u;
label_71bda0:
    // 0x71bda0: 0x90430007  lbu         $v1, 0x7($v0)
    ctx->pc = 0x71bda0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
label_71bda4:
    // 0x71bda4: 0x5460007e  bnel        $v1, $zero, . + 4 + (0x7E << 2)
label_71bda8:
    if (ctx->pc == 0x71BDA8u) {
        ctx->pc = 0x71BDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BDA4u;
        // 0x71bda8: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BDACu;
        goto label_71bdac;
    }
    ctx->pc = 0x71BDA4u;
    {
        const bool branch_taken_0x71bda4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x71bda4) {
            ctx->pc = 0x71BDA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71BDA4u;
            // 0x71bda8: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71BFA0u;
            goto label_71bfa0;
        }
    }
    ctx->pc = 0x71BDACu;
label_71bdac:
    // 0x71bdac: 0xc1cad00  jal         func_72B400
label_71bdb0:
    if (ctx->pc == 0x71BDB0u) {
        ctx->pc = 0x71BDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BDACu;
        // 0x71bdb0: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BDB4u;
        goto label_71bdb4;
    }
    ctx->pc = 0x71BDACu;
    SET_GPR_U32(ctx, 31, 0x71BDB4u);
    ctx->pc = 0x71BDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71BDACu;
    // 0x71bdb0: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B400u, 0x71BDACu, 0x71BDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BDB4u;
label_71bdb4:
    // 0x71bdb4: 0xc1782b0  jal         func_5E0AC0
label_71bdb8:
    if (ctx->pc == 0x71BDB8u) {
        ctx->pc = 0x71BDBCu;
        goto label_71bdbc;
    }
    ctx->pc = 0x71BDB4u;
    SET_GPR_U32(ctx, 31, 0x71BDBCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71BDB4u, 0x71BDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BDBCu;
label_71bdbc:
    // 0x71bdbc: 0x14500002  bne         $v0, $s0, . + 4 + (0x2 << 2)
label_71bdc0:
    if (ctx->pc == 0x71BDC0u) {
        ctx->pc = 0x71BDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BDBCu;
        // 0x71bdc0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BDC4u;
        goto label_71bdc4;
    }
    ctx->pc = 0x71BDBCu;
    {
        const bool branch_taken_0x71bdbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x71BDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BDBCu;
        // 0x71bdc0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bdbc) {
            ctx->pc = 0x71BDC8u;
            goto label_71bdc8;
        }
    }
    ctx->pc = 0x71BDC4u;
label_71bdc4:
    // 0x71bdc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71bdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71bdc8:
    // 0x71bdc8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x71bdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_71bdcc:
    // 0x71bdcc: 0xc1782b0  jal         func_5E0AC0
label_71bdd0:
    if (ctx->pc == 0x71BDD0u) {
        ctx->pc = 0x71BDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BDCCu;
        // 0x71bdd0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BDD4u;
        goto label_71bdd4;
    }
    ctx->pc = 0x71BDCCu;
    SET_GPR_U32(ctx, 31, 0x71BDD4u);
    ctx->pc = 0x71BDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71BDCCu;
    // 0x71bdd0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71BDCCu, 0x71BDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BDD4u;
label_71bdd4:
    // 0x71bdd4: 0x14500008  bne         $v0, $s0, . + 4 + (0x8 << 2)
label_71bdd8:
    if (ctx->pc == 0x71BDD8u) {
        ctx->pc = 0x71BDDCu;
        goto label_71bddc;
    }
    ctx->pc = 0x71BDD4u;
    {
        const bool branch_taken_0x71bdd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x71bdd4) {
            ctx->pc = 0x71BDF8u;
            goto label_71bdf8;
        }
    }
    ctx->pc = 0x71BDDCu;
label_71bddc:
    // 0x71bddc: 0xc175e70  jal         func_5D79C0
label_71bde0:
    if (ctx->pc == 0x71BDE0u) {
        ctx->pc = 0x71BDE4u;
        goto label_71bde4;
    }
    ctx->pc = 0x71BDDCu;
    SET_GPR_U32(ctx, 31, 0x71BDE4u);
    ctx->pc = 0x5D79C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D79C0u, 0x71BDDCu, 0x71BDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BDE4u;
label_71bde4:
    // 0x71bde4: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x71bde4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
label_71bde8:
    // 0x71bde8: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_71bdec:
    if (ctx->pc == 0x71BDECu) {
        ctx->pc = 0x71BDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BDE8u;
        // 0x71bdec: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BDF0u;
        goto label_71bdf0;
    }
    ctx->pc = 0x71BDE8u;
    {
        const bool branch_taken_0x71bde8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71bde8) {
            ctx->pc = 0x71BDECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71BDE8u;
            // 0x71bdec: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71BE24u;
            goto label_71be24;
        }
    }
    ctx->pc = 0x71BDF0u;
label_71bdf0:
    // 0x71bdf0: 0x1000000c  b           . + 4 + (0xC << 2)
label_71bdf4:
    if (ctx->pc == 0x71BDF4u) {
        ctx->pc = 0x71BDF8u;
        goto label_71bdf8;
    }
    ctx->pc = 0x71BDF0u;
    {
        const bool branch_taken_0x71bdf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71bdf0) {
            ctx->pc = 0x71BE24u;
            goto label_71be24;
        }
    }
    ctx->pc = 0x71BDF8u;
label_71bdf8:
    // 0x71bdf8: 0xc1777de  jal         func_5DDF78
label_71bdfc:
    if (ctx->pc == 0x71BDFCu) {
        ctx->pc = 0x71BDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BDF8u;
        // 0x71bdfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BE00u;
        goto label_71be00;
    }
    ctx->pc = 0x71BDF8u;
    SET_GPR_U32(ctx, 31, 0x71BE00u);
    ctx->pc = 0x71BDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71BDF8u;
    // 0x71bdfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DDF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DDF78u, 0x71BDF8u, 0x71BE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BE00u;
label_71be00:
    // 0x71be00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_71be04:
    if (ctx->pc == 0x71BE04u) {
        ctx->pc = 0x71BE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BE00u;
        // 0x71be04: 0x9382cc30  lbu         $v0, -0x33D0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954032)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BE08u;
        goto label_71be08;
    }
    ctx->pc = 0x71BE00u;
    {
        const bool branch_taken_0x71be00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BE00u;
        // 0x71be04: 0x9382cc30  lbu         $v0, -0x33D0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954032)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71be00) {
            ctx->pc = 0x71BE10u;
            goto label_71be10;
        }
    }
    ctx->pc = 0x71BE08u;
label_71be08:
    // 0x71be08: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_71be0c:
    if (ctx->pc == 0x71BE0Cu) {
        ctx->pc = 0x71BE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BE08u;
        // 0x71be0c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BE10u;
        goto label_71be10;
    }
    ctx->pc = 0x71BE08u;
    {
        const bool branch_taken_0x71be08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71be08) {
            ctx->pc = 0x71BE0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71BE08u;
            // 0x71be0c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71BE10u;
            goto label_71be10;
        }
    }
    ctx->pc = 0x71BE10u;
label_71be10:
    // 0x71be10: 0xc1c5ac2  jal         func_716B08
label_71be14:
    if (ctx->pc == 0x71BE14u) {
        ctx->pc = 0x71BE18u;
        goto label_71be18;
    }
    ctx->pc = 0x71BE10u;
    SET_GPR_U32(ctx, 31, 0x71BE18u);
    ctx->pc = 0x716B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716B08u, 0x71BE10u, 0x71BE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BE18u;
label_71be18:
    // 0x71be18: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x71be18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_71be1c:
    // 0x71be1c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_71be20:
    if (ctx->pc == 0x71BE20u) {
        ctx->pc = 0x71BE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BE1Cu;
        // 0x71be20: 0x36310002  ori         $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BE24u;
        goto label_71be24;
    }
    ctx->pc = 0x71BE1Cu;
    {
        const bool branch_taken_0x71be1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71be1c) {
            ctx->pc = 0x71BE20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71BE1Cu;
            // 0x71be20: 0x36310002  ori         $s1, $s1, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x71BE24u;
            goto label_71be24;
        }
    }
    ctx->pc = 0x71BE24u;
label_71be24:
    // 0x71be24: 0xc17577a  jal         func_5D5DE8
label_71be28:
    if (ctx->pc == 0x71BE28u) {
        ctx->pc = 0x71BE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BE24u;
        // 0x71be28: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BE2Cu;
        goto label_71be2c;
    }
    ctx->pc = 0x71BE24u;
    SET_GPR_U32(ctx, 31, 0x71BE2Cu);
    ctx->pc = 0x71BE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71BE24u;
    // 0x71be28: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x71BE24u, 0x71BE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BE2Cu;
label_71be2c:
    // 0x71be2c: 0x2c420079  sltiu       $v0, $v0, 0x79
    ctx->pc = 0x71be2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
label_71be30:
    // 0x71be30: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_71be34:
    if (ctx->pc == 0x71BE34u) {
        ctx->pc = 0x71BE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BE30u;
        // 0x71be34: 0x8e620010  lw          $v0, 0x10($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BE38u;
        goto label_71be38;
    }
    ctx->pc = 0x71BE30u;
    {
        const bool branch_taken_0x71be30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71be30) {
            ctx->pc = 0x71BE34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71BE30u;
            // 0x71be34: 0x8e620010  lw          $v0, 0x10($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71BE60u;
            goto label_71be60;
        }
    }
    ctx->pc = 0x71BE38u;
label_71be38:
    // 0x71be38: 0xc187750  jal         func_61DD40
label_71be3c:
    if (ctx->pc == 0x71BE3Cu) {
        ctx->pc = 0x71BE40u;
        goto label_71be40;
    }
    ctx->pc = 0x71BE38u;
    SET_GPR_U32(ctx, 31, 0x71BE40u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x71BE38u, 0x71BE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BE40u;
label_71be40:
    // 0x71be40: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x71be40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_71be44:
    // 0x71be44: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
label_71be48:
    if (ctx->pc == 0x71BE48u) {
        ctx->pc = 0x71BE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BE44u;
        // 0x71be48: 0x8e620010  lw          $v0, 0x10($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BE4Cu;
        goto label_71be4c;
    }
    ctx->pc = 0x71BE44u;
    {
        const bool branch_taken_0x71be44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x71be44) {
            ctx->pc = 0x71BE48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71BE44u;
            // 0x71be48: 0x8e620010  lw          $v0, 0x10($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71BE60u;
            goto label_71be60;
        }
    }
    ctx->pc = 0x71BE4Cu;
label_71be4c:
    // 0x71be4c: 0xc1782b6  jal         func_5E0AD8
label_71be50:
    if (ctx->pc == 0x71BE50u) {
        ctx->pc = 0x71BE54u;
        goto label_71be54;
    }
    ctx->pc = 0x71BE4Cu;
    SET_GPR_U32(ctx, 31, 0x71BE54u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x71BE4Cu, 0x71BE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BE54u;
label_71be54:
    // 0x71be54: 0x50500001  beql        $v0, $s0, . + 4 + (0x1 << 2)
label_71be58:
    if (ctx->pc == 0x71BE58u) {
        ctx->pc = 0x71BE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BE54u;
        // 0x71be58: 0x36310008  ori         $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BE5Cu;
        goto label_71be5c;
    }
    ctx->pc = 0x71BE54u;
    {
        const bool branch_taken_0x71be54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x71be54) {
            ctx->pc = 0x71BE58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71BE54u;
            // 0x71be58: 0x36310008  ori         $s1, $s1, 0x8 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8);
            ctx->in_delay_slot = false;
            ctx->pc = 0x71BE5Cu;
            goto label_71be5c;
        }
    }
    ctx->pc = 0x71BE5Cu;
label_71be5c:
    // 0x71be5c: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x71be5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_71be60:
    // 0x71be60: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_71be64:
    if (ctx->pc == 0x71BE64u) {
        ctx->pc = 0x71BE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BE60u;
        // 0x71be64: 0x24430001  addiu       $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BE68u;
        goto label_71be68;
    }
    ctx->pc = 0x71BE60u;
    {
        const bool branch_taken_0x71be60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BE60u;
        // 0x71be64: 0x24430001  addiu       $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71be60) {
            ctx->pc = 0x71BE90u;
            goto label_71be90;
        }
    }
    ctx->pc = 0x71BE68u;
label_71be68:
    // 0x71be68: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_71be6c:
    if (ctx->pc == 0x71BE6Cu) {
        ctx->pc = 0x71BE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BE68u;
        // 0x71be6c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BE70u;
        goto label_71be70;
    }
    ctx->pc = 0x71BE68u;
    {
        const bool branch_taken_0x71be68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BE68u;
        // 0x71be6c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71be68) {
            ctx->pc = 0x71BE88u;
            goto label_71be88;
        }
    }
    ctx->pc = 0x71BE70u;
label_71be70:
    // 0x71be70: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_71be74:
    if (ctx->pc == 0x71BE74u) {
        ctx->pc = 0x71BE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BE70u;
        // 0x71be74: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BE78u;
        goto label_71be78;
    }
    ctx->pc = 0x71BE70u;
    {
        const bool branch_taken_0x71be70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71BE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BE70u;
        // 0x71be74: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71be70) {
            ctx->pc = 0x71BE98u;
            goto label_71be98;
        }
    }
    ctx->pc = 0x71BE78u;
label_71be78:
    // 0x71be78: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_71be7c:
    if (ctx->pc == 0x71BE7Cu) {
        ctx->pc = 0x71BE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BE78u;
        // 0x71be7c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BE80u;
        goto label_71be80;
    }
    ctx->pc = 0x71BE78u;
    {
        const bool branch_taken_0x71be78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71BE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BE78u;
        // 0x71be7c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71be78) {
            ctx->pc = 0x71BEA0u;
            goto label_71bea0;
        }
    }
    ctx->pc = 0x71BE80u;
label_71be80:
    // 0x71be80: 0x10000009  b           . + 4 + (0x9 << 2)
label_71be84:
    if (ctx->pc == 0x71BE84u) {
        ctx->pc = 0x71BE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BE80u;
        // 0x71be84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BE88u;
        goto label_71be88;
    }
    ctx->pc = 0x71BE80u;
    {
        const bool branch_taken_0x71be80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BE80u;
        // 0x71be84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71be80) {
            ctx->pc = 0x71BEA8u;
            goto label_71bea8;
        }
    }
    ctx->pc = 0x71BE88u;
label_71be88:
    // 0x71be88: 0x10000006  b           . + 4 + (0x6 << 2)
label_71be8c:
    if (ctx->pc == 0x71BE8Cu) {
        ctx->pc = 0x71BE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BE88u;
        // 0x71be8c: 0x24120248  addiu       $s2, $zero, 0x248 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BE90u;
        goto label_71be90;
    }
    ctx->pc = 0x71BE88u;
    {
        const bool branch_taken_0x71be88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BE88u;
        // 0x71be8c: 0x24120248  addiu       $s2, $zero, 0x248 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71be88) {
            ctx->pc = 0x71BEA4u;
            goto label_71bea4;
        }
    }
    ctx->pc = 0x71BE90u;
label_71be90:
    // 0x71be90: 0x10000004  b           . + 4 + (0x4 << 2)
label_71be94:
    if (ctx->pc == 0x71BE94u) {
        ctx->pc = 0x71BE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BE90u;
        // 0x71be94: 0x2412011c  addiu       $s2, $zero, 0x11C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BE98u;
        goto label_71be98;
    }
    ctx->pc = 0x71BE90u;
    {
        const bool branch_taken_0x71be90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BE90u;
        // 0x71be94: 0x2412011c  addiu       $s2, $zero, 0x11C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71be90) {
            ctx->pc = 0x71BEA4u;
            goto label_71bea4;
        }
    }
    ctx->pc = 0x71BE98u;
label_71be98:
    // 0x71be98: 0x10000002  b           . + 4 + (0x2 << 2)
label_71be9c:
    if (ctx->pc == 0x71BE9Cu) {
        ctx->pc = 0x71BE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BE98u;
        // 0x71be9c: 0x2412013a  addiu       $s2, $zero, 0x13A (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 314));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BEA0u;
        goto label_71bea0;
    }
    ctx->pc = 0x71BE98u;
    {
        const bool branch_taken_0x71be98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BE98u;
        // 0x71be9c: 0x2412013a  addiu       $s2, $zero, 0x13A (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 314));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71be98) {
            ctx->pc = 0x71BEA4u;
            goto label_71bea4;
        }
    }
    ctx->pc = 0x71BEA0u;
label_71bea0:
    // 0x71bea0: 0x241200b9  addiu       $s2, $zero, 0xB9
    ctx->pc = 0x71bea0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 185));
label_71bea4:
    // 0x71bea4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x71bea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71bea8:
    // 0x71bea8: 0xc1c8b2c  jal         func_722CB0
label_71beac:
    if (ctx->pc == 0x71BEACu) {
        ctx->pc = 0x71BEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BEA8u;
        // 0x71beac: 0x24160002  addiu       $s6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BEB0u;
        goto label_71beb0;
    }
    ctx->pc = 0x71BEA8u;
    SET_GPR_U32(ctx, 31, 0x71BEB0u);
    ctx->pc = 0x71BEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71BEA8u;
    // 0x71beac: 0x24160002  addiu       $s6, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x71BEA8u, 0x71BEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BEB0u;
label_71beb0:
    // 0x71beb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x71beb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71beb4:
    // 0x71beb4: 0xc1c8b24  jal         func_722C90
label_71beb8:
    if (ctx->pc == 0x71BEB8u) {
        ctx->pc = 0x71BEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BEB4u;
        // 0x71beb8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BEBCu;
        goto label_71bebc;
    }
    ctx->pc = 0x71BEB4u;
    SET_GPR_U32(ctx, 31, 0x71BEBCu);
    ctx->pc = 0x71BEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71BEB4u;
    // 0x71beb8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x71BEB4u, 0x71BEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BEBCu;
label_71bebc:
    // 0x71bebc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x71bebcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71bec0:
    // 0x71bec0: 0xc1c3d60  jal         func_70F580
label_71bec4:
    if (ctx->pc == 0x71BEC4u) {
        ctx->pc = 0x71BEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BEC0u;
        // 0x71bec4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BEC8u;
        goto label_71bec8;
    }
    ctx->pc = 0x71BEC0u;
    SET_GPR_U32(ctx, 31, 0x71BEC8u);
    ctx->pc = 0x71BEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71BEC0u;
    // 0x71bec4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x71BEC0u, 0x71BEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BEC8u;
label_71bec8:
    // 0x71bec8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_71becc:
    if (ctx->pc == 0x71BECCu) {
        ctx->pc = 0x71BED0u;
        goto label_71bed0;
    }
    ctx->pc = 0x71BEC8u;
    {
        const bool branch_taken_0x71bec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71bec8) {
            ctx->pc = 0x71BEE0u;
            goto label_71bee0;
        }
    }
    ctx->pc = 0x71BED0u;
label_71bed0:
    // 0x71bed0: 0xc1c3d60  jal         func_70F580
label_71bed4:
    if (ctx->pc == 0x71BED4u) {
        ctx->pc = 0x71BED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BED0u;
        // 0x71bed4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BED8u;
        goto label_71bed8;
    }
    ctx->pc = 0x71BED0u;
    SET_GPR_U32(ctx, 31, 0x71BED8u);
    ctx->pc = 0x71BED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71BED0u;
    // 0x71bed4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x71BED0u, 0x71BED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BED8u;
label_71bed8:
    // 0x71bed8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_71bedc:
    if (ctx->pc == 0x71BEDCu) {
        ctx->pc = 0x71BEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BED8u;
        // 0x71bedc: 0x24160003  addiu       $s6, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BEE0u;
        goto label_71bee0;
    }
    ctx->pc = 0x71BED8u;
    {
        const bool branch_taken_0x71bed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71bed8) {
            ctx->pc = 0x71BEDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71BED8u;
            // 0x71bedc: 0x24160003  addiu       $s6, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71BEE0u;
            goto label_71bee0;
        }
    }
    ctx->pc = 0x71BEE0u;
label_71bee0:
    // 0x71bee0: 0xc1c597e  jal         func_7165F8
label_71bee4:
    if (ctx->pc == 0x71BEE4u) {
        ctx->pc = 0x71BEE8u;
        goto label_71bee8;
    }
    ctx->pc = 0x71BEE0u;
    SET_GPR_U32(ctx, 31, 0x71BEE8u);
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x71BEE0u, 0x71BEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BEE8u;
label_71bee8:
    // 0x71bee8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x71bee8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_71beec:
    // 0x71beec: 0x3463dfff  ori         $v1, $v1, 0xDFFF
    ctx->pc = 0x71beecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57343);
label_71bef0:
    // 0x71bef0: 0xc1c5986  jal         func_716618
label_71bef4:
    if (ctx->pc == 0x71BEF4u) {
        ctx->pc = 0x71BEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BEF0u;
        // 0x71bef4: 0x438024  and         $s0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BEF8u;
        goto label_71bef8;
    }
    ctx->pc = 0x71BEF0u;
    SET_GPR_U32(ctx, 31, 0x71BEF8u);
    ctx->pc = 0x71BEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71BEF0u;
    // 0x71bef4: 0x438024  and         $s0, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716618u, 0x71BEF0u, 0x71BEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BEF8u;
label_71bef8:
    // 0x71bef8: 0xc1c598a  jal         func_716628
label_71befc:
    if (ctx->pc == 0x71BEFCu) {
        ctx->pc = 0x71BEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BEF8u;
        // 0x71befc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BF00u;
        goto label_71bf00;
    }
    ctx->pc = 0x71BEF8u;
    SET_GPR_U32(ctx, 31, 0x71BF00u);
    ctx->pc = 0x71BEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71BEF8u;
    // 0x71befc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716628u, 0x71BEF8u, 0x71BF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BF00u;
label_71bf00:
    // 0x71bf00: 0xc14df20  jal         func_537C80
label_71bf04:
    if (ctx->pc == 0x71BF04u) {
        ctx->pc = 0x71BF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BF00u;
        // 0x71bf04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BF08u;
        goto label_71bf08;
    }
    ctx->pc = 0x71BF00u;
    SET_GPR_U32(ctx, 31, 0x71BF08u);
    ctx->pc = 0x71BF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71BF00u;
    // 0x71bf04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x71BF00u, 0x71BF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BF08u;
label_71bf08:
    // 0x71bf08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71bf08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71bf0c:
    // 0x71bf0c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_71bf10:
    if (ctx->pc == 0x71BF10u) {
        ctx->pc = 0x71BF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BF0Cu;
        // 0x71bf10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BF14u;
        goto label_71bf14;
    }
    ctx->pc = 0x71BF0Cu;
    {
        const bool branch_taken_0x71bf0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BF0Cu;
        // 0x71bf10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bf0c) {
            ctx->pc = 0x71BF30u;
            goto label_71bf30;
        }
    }
    ctx->pc = 0x71BF14u;
label_71bf14:
    // 0x71bf14: 0xc1caf56  jal         func_72BD58
label_71bf18:
    if (ctx->pc == 0x71BF18u) {
        ctx->pc = 0x71BF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BF14u;
        // 0x71bf18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BF1Cu;
        goto label_71bf1c;
    }
    ctx->pc = 0x71BF14u;
    SET_GPR_U32(ctx, 31, 0x71BF1Cu);
    ctx->pc = 0x71BF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71BF14u;
    // 0x71bf18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x71BF14u, 0x71BF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BF1Cu;
label_71bf1c:
    // 0x71bf1c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x71bf1cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71bf20:
    // 0x71bf20: 0xc1caf7a  jal         func_72BDE8
label_71bf24:
    if (ctx->pc == 0x71BF24u) {
        ctx->pc = 0x71BF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BF20u;
        // 0x71bf24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BF28u;
        goto label_71bf28;
    }
    ctx->pc = 0x71BF20u;
    SET_GPR_U32(ctx, 31, 0x71BF28u);
    ctx->pc = 0x71BF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71BF20u;
    // 0x71bf24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BDE8u, 0x71BF20u, 0x71BF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BF28u;
label_71bf28:
    // 0x71bf28: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x71bf28u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71bf2c:
    // 0x71bf2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71bf2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71bf30:
    // 0x71bf30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71bf30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71bf34:
    // 0x71bf34: 0xc1e84ae  jal         func_7A12B8
label_71bf38:
    if (ctx->pc == 0x71BF38u) {
        ctx->pc = 0x71BF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BF34u;
        // 0x71bf38: 0x24060058  addiu       $a2, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BF3Cu;
        goto label_71bf3c;
    }
    ctx->pc = 0x71BF34u;
    SET_GPR_U32(ctx, 31, 0x71BF3Cu);
    ctx->pc = 0x71BF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71BF34u;
    // 0x71bf38: 0x24060058  addiu       $a2, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71BF34u, 0x71BF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BF3Cu;
label_71bf3c:
    // 0x71bf3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71bf3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71bf40:
    // 0x71bf40: 0x8fa90020  lw          $t1, 0x20($sp)
    ctx->pc = 0x71bf40u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_71bf44:
    // 0x71bf44: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x71bf44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_71bf48:
    // 0x71bf48: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x71bf48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_71bf4c:
    // 0x71bf4c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x71bf4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_71bf50:
    // 0x71bf50: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x71bf50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71bf54:
    // 0x71bf54: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x71bf54u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_71bf58:
    // 0x71bf58: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x71bf58u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_71bf5c:
    // 0x71bf5c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x71bf5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_71bf60:
    // 0x71bf60: 0xafbe0008  sw          $fp, 0x8($sp)
    ctx->pc = 0x71bf60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 30));
label_71bf64:
    // 0x71bf64: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x71bf64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_71bf68:
    // 0x71bf68: 0xafb70010  sw          $s7, 0x10($sp)
    ctx->pc = 0x71bf68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 23));
label_71bf6c:
    // 0x71bf6c: 0x40f809  jalr        $v0
label_71bf70:
    if (ctx->pc == 0x71BF70u) {
        ctx->pc = 0x71BF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BF6Cu;
        // 0x71bf70: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BF74u;
        goto label_71bf74;
    }
    ctx->pc = 0x71BF6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x71BF74u);
        ctx->pc = 0x71BF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BF6Cu;
        // 0x71bf70: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71BF6Cu, 0x71BF74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71BF74u;
label_71bf74:
    // 0x71bf74: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x71bf74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_71bf78:
    // 0x71bf78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71bf78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71bf7c:
    // 0x71bf7c: 0xc1e84ae  jal         func_7A12B8
label_71bf80:
    if (ctx->pc == 0x71BF80u) {
        ctx->pc = 0x71BF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BF7Cu;
        // 0x71bf80: 0x24064042  addiu       $a2, $zero, 0x4042 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16450));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BF84u;
        goto label_71bf84;
    }
    ctx->pc = 0x71BF7Cu;
    SET_GPR_U32(ctx, 31, 0x71BF84u);
    ctx->pc = 0x71BF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71BF7Cu;
    // 0x71bf80: 0x24064042  addiu       $a2, $zero, 0x4042 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16450));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71BF7Cu, 0x71BF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BF84u;
label_71bf84:
    // 0x71bf84: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71bf84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71bf88:
    // 0x71bf88: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71bf88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71bf8c:
    // 0x71bf8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71bf8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71bf90:
    // 0x71bf90: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x71bf90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_71bf94:
    // 0x71bf94: 0x60f809  jalr        $v1
label_71bf98:
    if (ctx->pc == 0x71BF98u) {
        ctx->pc = 0x71BF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BF94u;
        // 0x71bf98: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BF9Cu;
        goto label_71bf9c;
    }
    ctx->pc = 0x71BF94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71BF9Cu);
        ctx->pc = 0x71BF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BF94u;
        // 0x71bf98: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71BF94u, 0x71BF9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71BF9Cu;
label_71bf9c:
    // 0x71bf9c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x71bf9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_71bfa0:
    // 0x71bfa0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x71bfa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_71bfa4:
    // 0x71bfa4: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x71bfa4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_71bfa8:
    // 0x71bfa8: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x71bfa8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_71bfac:
    // 0x71bfac: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x71bfacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_71bfb0:
    // 0x71bfb0: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x71bfb0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_71bfb4:
    // 0x71bfb4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x71bfb4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_71bfb8:
    // 0x71bfb8: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x71bfb8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_71bfbc:
    // 0x71bfbc: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x71bfbcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_71bfc0:
    // 0x71bfc0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x71bfc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_71bfc4:
    // 0x71bfc4: 0x3e00008  jr          $ra
label_71bfc8:
    if (ctx->pc == 0x71BFC8u) {
        ctx->pc = 0x71BFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BFC4u;
        // 0x71bfc8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BFCCu;
        goto label_71bfcc;
    }
    ctx->pc = 0x71BFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71BFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BFC4u;
        // 0x71bfc8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71BFC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71BFCCu;
label_71bfcc:
    // 0x71bfcc: 0x0  nop
    ctx->pc = 0x71bfccu;
    // NOP
}
