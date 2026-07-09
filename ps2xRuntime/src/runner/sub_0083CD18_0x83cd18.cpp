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

// Function: sub_0083CD18
// Address: 0x83cd18 - 0x83ce80
void sub_0083CD18_0x83cd18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083CD18_0x83cd18");
#endif

    switch (ctx->pc) {
        case 0x83cd18u: goto label_83cd18;
        case 0x83cd1cu: goto label_83cd1c;
        case 0x83cd20u: goto label_83cd20;
        case 0x83cd24u: goto label_83cd24;
        case 0x83cd28u: goto label_83cd28;
        case 0x83cd2cu: goto label_83cd2c;
        case 0x83cd30u: goto label_83cd30;
        case 0x83cd34u: goto label_83cd34;
        case 0x83cd38u: goto label_83cd38;
        case 0x83cd3cu: goto label_83cd3c;
        case 0x83cd40u: goto label_83cd40;
        case 0x83cd44u: goto label_83cd44;
        case 0x83cd48u: goto label_83cd48;
        case 0x83cd4cu: goto label_83cd4c;
        case 0x83cd50u: goto label_83cd50;
        case 0x83cd54u: goto label_83cd54;
        case 0x83cd58u: goto label_83cd58;
        case 0x83cd5cu: goto label_83cd5c;
        case 0x83cd60u: goto label_83cd60;
        case 0x83cd64u: goto label_83cd64;
        case 0x83cd68u: goto label_83cd68;
        case 0x83cd6cu: goto label_83cd6c;
        case 0x83cd70u: goto label_83cd70;
        case 0x83cd74u: goto label_83cd74;
        case 0x83cd78u: goto label_83cd78;
        case 0x83cd7cu: goto label_83cd7c;
        case 0x83cd80u: goto label_83cd80;
        case 0x83cd84u: goto label_83cd84;
        case 0x83cd88u: goto label_83cd88;
        case 0x83cd8cu: goto label_83cd8c;
        case 0x83cd90u: goto label_83cd90;
        case 0x83cd94u: goto label_83cd94;
        case 0x83cd98u: goto label_83cd98;
        case 0x83cd9cu: goto label_83cd9c;
        case 0x83cda0u: goto label_83cda0;
        case 0x83cda4u: goto label_83cda4;
        case 0x83cda8u: goto label_83cda8;
        case 0x83cdacu: goto label_83cdac;
        case 0x83cdb0u: goto label_83cdb0;
        case 0x83cdb4u: goto label_83cdb4;
        case 0x83cdb8u: goto label_83cdb8;
        case 0x83cdbcu: goto label_83cdbc;
        case 0x83cdc0u: goto label_83cdc0;
        case 0x83cdc4u: goto label_83cdc4;
        case 0x83cdc8u: goto label_83cdc8;
        case 0x83cdccu: goto label_83cdcc;
        case 0x83cdd0u: goto label_83cdd0;
        case 0x83cdd4u: goto label_83cdd4;
        case 0x83cdd8u: goto label_83cdd8;
        case 0x83cddcu: goto label_83cddc;
        case 0x83cde0u: goto label_83cde0;
        case 0x83cde4u: goto label_83cde4;
        case 0x83cde8u: goto label_83cde8;
        case 0x83cdecu: goto label_83cdec;
        case 0x83cdf0u: goto label_83cdf0;
        case 0x83cdf4u: goto label_83cdf4;
        case 0x83cdf8u: goto label_83cdf8;
        case 0x83cdfcu: goto label_83cdfc;
        case 0x83ce00u: goto label_83ce00;
        case 0x83ce04u: goto label_83ce04;
        case 0x83ce08u: goto label_83ce08;
        case 0x83ce0cu: goto label_83ce0c;
        case 0x83ce10u: goto label_83ce10;
        case 0x83ce14u: goto label_83ce14;
        case 0x83ce18u: goto label_83ce18;
        case 0x83ce1cu: goto label_83ce1c;
        case 0x83ce20u: goto label_83ce20;
        case 0x83ce24u: goto label_83ce24;
        case 0x83ce28u: goto label_83ce28;
        case 0x83ce2cu: goto label_83ce2c;
        case 0x83ce30u: goto label_83ce30;
        case 0x83ce34u: goto label_83ce34;
        case 0x83ce38u: goto label_83ce38;
        case 0x83ce3cu: goto label_83ce3c;
        case 0x83ce40u: goto label_83ce40;
        case 0x83ce44u: goto label_83ce44;
        case 0x83ce48u: goto label_83ce48;
        case 0x83ce4cu: goto label_83ce4c;
        case 0x83ce50u: goto label_83ce50;
        case 0x83ce54u: goto label_83ce54;
        case 0x83ce58u: goto label_83ce58;
        case 0x83ce5cu: goto label_83ce5c;
        case 0x83ce60u: goto label_83ce60;
        case 0x83ce64u: goto label_83ce64;
        case 0x83ce68u: goto label_83ce68;
        case 0x83ce6cu: goto label_83ce6c;
        case 0x83ce70u: goto label_83ce70;
        case 0x83ce74u: goto label_83ce74;
        case 0x83ce78u: goto label_83ce78;
        case 0x83ce7cu: goto label_83ce7c;
        default: break;
    }

    ctx->pc = 0x83cd18u;

label_83cd18:
    // 0x83cd18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x83cd18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_83cd1c:
    // 0x83cd1c: 0x93824dc8  lbu         $v0, 0x4DC8($gp)
    ctx->pc = 0x83cd1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 19912)));
label_83cd20:
    // 0x83cd20: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x83cd20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_83cd24:
    // 0x83cd24: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x83cd24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_83cd28:
    // 0x83cd28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83cd28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83cd2c:
    // 0x83cd2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x83cd2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_83cd30:
    // 0x83cd30: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x83cd30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83cd34:
    // 0x83cd34: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
label_83cd38:
    if (ctx->pc == 0x83CD38u) {
        ctx->pc = 0x83CD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CD34u;
        // 0x83cd38: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83CD3Cu;
        goto label_83cd3c;
    }
    ctx->pc = 0x83CD34u;
    {
        const bool branch_taken_0x83cd34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83CD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CD34u;
        // 0x83cd38: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83cd34) {
            ctx->pc = 0x83CE50u;
            goto label_83ce50;
        }
    }
    ctx->pc = 0x83CD3Cu;
label_83cd3c:
    // 0x83cd3c: 0x26020006  addiu       $v0, $s0, 0x6
    ctx->pc = 0x83cd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
label_83cd40:
    // 0x83cd40: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83cd40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83cd44:
    // 0x83cd44: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x83cd44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83cd48:
    // 0x83cd48: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x83cd48u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_83cd4c:
    // 0x83cd4c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83cd4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_83cd50:
    // 0x83cd50: 0xc1f1cd0  jal         func_7C7340
label_83cd54:
    if (ctx->pc == 0x83CD54u) {
        ctx->pc = 0x83CD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CD50u;
        // 0x83cd54: 0xaf824dcc  sw          $v0, 0x4DCC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 19916), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83CD58u;
        goto label_83cd58;
    }
    ctx->pc = 0x83CD50u;
    SET_GPR_U32(ctx, 31, 0x83CD58u);
    ctx->pc = 0x83CD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83CD50u;
    // 0x83cd54: 0xaf824dcc  sw          $v0, 0x4DCC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 19916), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x83CD50u, 0x83CD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83CD58u;
label_83cd58:
    // 0x83cd58: 0x2611ffff  addiu       $s1, $s0, -0x1
    ctx->pc = 0x83cd58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_83cd5c:
    // 0x83cd5c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x83cd5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_83cd60:
    // 0x83cd60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x83cd60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83cd64:
    // 0x83cd64: 0x24a54658  addiu       $a1, $a1, 0x4658
    ctx->pc = 0x83cd64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18008));
label_83cd68:
    // 0x83cd68: 0xc20f3ce  jal         func_83CF38
label_83cd6c:
    if (ctx->pc == 0x83CD6Cu) {
        ctx->pc = 0x83CD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CD68u;
        // 0x83cd6c: 0xaf825acc  sw          $v0, 0x5ACC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83CD70u;
        goto label_83cd70;
    }
    ctx->pc = 0x83CD68u;
    SET_GPR_U32(ctx, 31, 0x83CD70u);
    ctx->pc = 0x83CD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83CD68u;
    // 0x83cd6c: 0xaf825acc  sw          $v0, 0x5ACC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23244), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83CF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83CF38u, 0x83CD68u, 0x83CD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83CD70u;
label_83cd70:
    // 0x83cd70: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x83cd70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83cd74:
    // 0x83cd74: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x83cd74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_83cd78:
    // 0x83cd78: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83cd78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_83cd7c:
    // 0x83cd7c: 0xc20f3ce  jal         func_83CF38
label_83cd80:
    if (ctx->pc == 0x83CD80u) {
        ctx->pc = 0x83CD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CD7Cu;
        // 0x83cd80: 0x24a54630  addiu       $a1, $a1, 0x4630 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17968));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83CD84u;
        goto label_83cd84;
    }
    ctx->pc = 0x83CD7Cu;
    SET_GPR_U32(ctx, 31, 0x83CD84u);
    ctx->pc = 0x83CD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83CD7Cu;
    // 0x83cd80: 0x24a54630  addiu       $a1, $a1, 0x4630 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83CF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83CF38u, 0x83CD7Cu, 0x83CD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83CD84u;
label_83cd84:
    // 0x83cd84: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x83cd84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_83cd88:
    // 0x83cd88: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x83cd88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_83cd8c:
    // 0x83cd8c: 0xc20f3ce  jal         func_83CF38
label_83cd90:
    if (ctx->pc == 0x83CD90u) {
        ctx->pc = 0x83CD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CD8Cu;
        // 0x83cd90: 0x24a54608  addiu       $a1, $a1, 0x4608 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17928));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83CD94u;
        goto label_83cd94;
    }
    ctx->pc = 0x83CD8Cu;
    SET_GPR_U32(ctx, 31, 0x83CD94u);
    ctx->pc = 0x83CD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83CD8Cu;
    // 0x83cd90: 0x24a54608  addiu       $a1, $a1, 0x4608 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83CF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83CF38u, 0x83CD8Cu, 0x83CD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83CD94u;
label_83cd94:
    // 0x83cd94: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x83cd94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_83cd98:
    // 0x83cd98: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x83cd98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_83cd9c:
    // 0x83cd9c: 0xc20f3ce  jal         func_83CF38
label_83cda0:
    if (ctx->pc == 0x83CDA0u) {
        ctx->pc = 0x83CDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CD9Cu;
        // 0x83cda0: 0x24a54680  addiu       $a1, $a1, 0x4680 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83CDA4u;
        goto label_83cda4;
    }
    ctx->pc = 0x83CD9Cu;
    SET_GPR_U32(ctx, 31, 0x83CDA4u);
    ctx->pc = 0x83CDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83CD9Cu;
    // 0x83cda0: 0x24a54680  addiu       $a1, $a1, 0x4680 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83CF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83CF38u, 0x83CD9Cu, 0x83CDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83CDA4u;
label_83cda4:
    // 0x83cda4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x83cda4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_83cda8:
    // 0x83cda8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x83cda8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_83cdac:
    // 0x83cdac: 0xc20f3ce  jal         func_83CF38
label_83cdb0:
    if (ctx->pc == 0x83CDB0u) {
        ctx->pc = 0x83CDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CDACu;
        // 0x83cdb0: 0x24a54a88  addiu       $a1, $a1, 0x4A88 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19080));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83CDB4u;
        goto label_83cdb4;
    }
    ctx->pc = 0x83CDACu;
    SET_GPR_U32(ctx, 31, 0x83CDB4u);
    ctx->pc = 0x83CDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83CDACu;
    // 0x83cdb0: 0x24a54a88  addiu       $a1, $a1, 0x4A88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83CF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83CF38u, 0x83CDACu, 0x83CDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83CDB4u;
label_83cdb4:
    // 0x83cdb4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x83cdb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_83cdb8:
    // 0x83cdb8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x83cdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_83cdbc:
    // 0x83cdbc: 0xc20f3ce  jal         func_83CF38
label_83cdc0:
    if (ctx->pc == 0x83CDC0u) {
        ctx->pc = 0x83CDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CDBCu;
        // 0x83cdc0: 0x24a54a60  addiu       $a1, $a1, 0x4A60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19040));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83CDC4u;
        goto label_83cdc4;
    }
    ctx->pc = 0x83CDBCu;
    SET_GPR_U32(ctx, 31, 0x83CDC4u);
    ctx->pc = 0x83CDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83CDBCu;
    // 0x83cdc0: 0x24a54a60  addiu       $a1, $a1, 0x4A60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83CF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83CF38u, 0x83CDBCu, 0x83CDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83CDC4u;
label_83cdc4:
    // 0x83cdc4: 0x8f835acc  lw          $v1, 0x5ACC($gp)
    ctx->pc = 0x83cdc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23244)));
label_83cdc8:
    // 0x83cdc8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x83cdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_83cdcc:
    // 0x83cdcc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x83cdccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_83cdd0:
    // 0x83cdd0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x83cdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_83cdd4:
    // 0x83cdd4: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_83cdd8:
    if (ctx->pc == 0x83CDD8u) {
        ctx->pc = 0x83CDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CDD4u;
        // 0x83cdd8: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83CDDCu;
        goto label_83cddc;
    }
    ctx->pc = 0x83CDD4u;
    {
        const bool branch_taken_0x83cdd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x83cdd4) {
            ctx->pc = 0x83CDD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83CDD4u;
            // 0x83cdd8: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83CDF8u;
            goto label_83cdf8;
        }
    }
    ctx->pc = 0x83CDDCu;
label_83cddc:
    // 0x83cddc: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x83cddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_83cde0:
    // 0x83cde0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_83cde4:
    if (ctx->pc == 0x83CDE4u) {
        ctx->pc = 0x83CDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CDE0u;
        // 0x83cde4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83CDE8u;
        goto label_83cde8;
    }
    ctx->pc = 0x83CDE0u;
    {
        const bool branch_taken_0x83cde0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x83cde0) {
            ctx->pc = 0x83CDE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83CDE0u;
            // 0x83cde4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83CDF8u;
            goto label_83cdf8;
        }
    }
    ctx->pc = 0x83CDE8u;
label_83cde8:
    // 0x83cde8: 0x40f809  jalr        $v0
label_83cdec:
    if (ctx->pc == 0x83CDECu) {
        ctx->pc = 0x83CDF0u;
        goto label_83cdf0;
    }
    ctx->pc = 0x83CDE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83CDF0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83CDE8u, 0x83CDF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83CDF0u;
label_83cdf0:
    // 0x83cdf0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x83cdf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_83cdf4:
    // 0x83cdf4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x83cdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_83cdf8:
    // 0x83cdf8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x83cdf8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_83cdfc:
    // 0x83cdfc: 0x2e030006  sltiu       $v1, $s0, 0x6
    ctx->pc = 0x83cdfcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_83ce00:
    // 0x83ce00: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_83ce04:
    if (ctx->pc == 0x83CE04u) {
        ctx->pc = 0x83CE08u;
        goto label_83ce08;
    }
    ctx->pc = 0x83CE00u;
    {
        const bool branch_taken_0x83ce00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x83ce00) {
            ctx->pc = 0x83CE10u;
            goto label_83ce10;
        }
    }
    ctx->pc = 0x83CE08u;
label_83ce08:
    // 0x83ce08: 0x1240ffef  beqz        $s2, . + 4 + (-0x11 << 2)
label_83ce0c:
    if (ctx->pc == 0x83CE0Cu) {
        ctx->pc = 0x83CE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CE08u;
        // 0x83ce0c: 0x8f835acc  lw          $v1, 0x5ACC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83CE10u;
        goto label_83ce10;
    }
    ctx->pc = 0x83CE08u;
    {
        const bool branch_taken_0x83ce08 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x83CE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CE08u;
        // 0x83ce0c: 0x8f835acc  lw          $v1, 0x5ACC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ce08) {
            ctx->pc = 0x83CDC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83cdc8;
        }
    }
    ctx->pc = 0x83CE10u;
label_83ce10:
    // 0x83ce10: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x83ce10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_83ce14:
    // 0x83ce14: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x83ce14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_83ce18:
    // 0x83ce18: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x83ce18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_83ce1c:
    // 0x83ce1c: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
label_83ce20:
    if (ctx->pc == 0x83CE20u) {
        ctx->pc = 0x83CE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CE1Cu;
        // 0x83ce20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83CE24u;
        goto label_83ce24;
    }
    ctx->pc = 0x83CE1Cu;
    {
        const bool branch_taken_0x83ce1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x83CE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CE1Cu;
        // 0x83ce20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ce1c) {
            ctx->pc = 0x83CE48u;
            goto label_83ce48;
        }
    }
    ctx->pc = 0x83CE24u;
label_83ce24:
    // 0x83ce24: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x83ce24u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
label_83ce28:
    // 0x83ce28: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x83ce28u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
label_83ce2c:
    // 0x83ce2c: 0x26040006  addiu       $a0, $s0, 0x6
    ctx->pc = 0x83ce2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
label_83ce30:
    // 0x83ce30: 0xc20f3ce  jal         func_83CF38
label_83ce34:
    if (ctx->pc == 0x83CE34u) {
        ctx->pc = 0x83CE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CE30u;
        // 0x83ce34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83CE38u;
        goto label_83ce38;
    }
    ctx->pc = 0x83CE30u;
    SET_GPR_U32(ctx, 31, 0x83CE38u);
    ctx->pc = 0x83CE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83CE30u;
    // 0x83ce34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83CF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83CF38u, 0x83CE30u, 0x83CE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83CE38u;
label_83ce38:
    // 0x83ce38: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x83ce38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_83ce3c:
    // 0x83ce3c: 0x1611fffc  bne         $s0, $s1, . + 4 + (-0x4 << 2)
label_83ce40:
    if (ctx->pc == 0x83CE40u) {
        ctx->pc = 0x83CE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CE3Cu;
        // 0x83ce40: 0x26040006  addiu       $a0, $s0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83CE44u;
        goto label_83ce44;
    }
    ctx->pc = 0x83CE3Cu;
    {
        const bool branch_taken_0x83ce3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x83CE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CE3Cu;
        // 0x83ce40: 0x26040006  addiu       $a0, $s0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ce3c) {
            ctx->pc = 0x83CE30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83ce30;
        }
    }
    ctx->pc = 0x83CE44u;
label_83ce44:
    // 0x83ce44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83ce44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_83ce48:
    // 0x83ce48: 0x10000003  b           . + 4 + (0x3 << 2)
label_83ce4c:
    if (ctx->pc == 0x83CE4Cu) {
        ctx->pc = 0x83CE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CE48u;
        // 0x83ce4c: 0xa3824dc8  sb          $v0, 0x4DC8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 19912), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83CE50u;
        goto label_83ce50;
    }
    ctx->pc = 0x83CE48u;
    {
        const bool branch_taken_0x83ce48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83CE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CE48u;
        // 0x83ce4c: 0xa3824dc8  sb          $v0, 0x4DC8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 19912), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ce48) {
            ctx->pc = 0x83CE58u;
            goto label_83ce58;
        }
    }
    ctx->pc = 0x83CE50u;
label_83ce50:
    // 0x83ce50: 0x3c120015  lui         $s2, 0x15
    ctx->pc = 0x83ce50u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)21 << 16));
label_83ce54:
    // 0x83ce54: 0x36520001  ori         $s2, $s2, 0x1
    ctx->pc = 0x83ce54u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)1);
label_83ce58:
    // 0x83ce58: 0xc1f8062  jal         func_7E0188
label_83ce5c:
    if (ctx->pc == 0x83CE5Cu) {
        ctx->pc = 0x83CE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CE58u;
        // 0x83ce5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83CE60u;
        goto label_83ce60;
    }
    ctx->pc = 0x83CE58u;
    SET_GPR_U32(ctx, 31, 0x83CE60u);
    ctx->pc = 0x83CE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83CE58u;
    // 0x83ce5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x83CE58u, 0x83CE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83CE60u;
label_83ce60:
    // 0x83ce60: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x83ce60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_83ce64:
    // 0x83ce64: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x83ce64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_83ce68:
    // 0x83ce68: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x83ce68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_83ce6c:
    // 0x83ce6c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x83ce6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_83ce70:
    // 0x83ce70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83ce70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83ce74:
    // 0x83ce74: 0x3e00008  jr          $ra
label_83ce78:
    if (ctx->pc == 0x83CE78u) {
        ctx->pc = 0x83CE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CE74u;
        // 0x83ce78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83CE7Cu;
        goto label_83ce7c;
    }
    ctx->pc = 0x83CE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83CE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CE74u;
        // 0x83ce78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83CE74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83CE7Cu;
label_83ce7c:
    // 0x83ce7c: 0x0  nop
    ctx->pc = 0x83ce7cu;
    // NOP
}
