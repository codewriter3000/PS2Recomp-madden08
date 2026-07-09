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

// Function: FUN_003bdb78
// Address: 0x3bdb78 - 0x3bdd0c
void FUN_003bdb78_0x3bdb78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bdb78_0x3bdb78");
#endif

    switch (ctx->pc) {
        case 0x3bdb78u: goto label_3bdb78;
        case 0x3bdb7cu: goto label_3bdb7c;
        case 0x3bdb80u: goto label_3bdb80;
        case 0x3bdb84u: goto label_3bdb84;
        case 0x3bdb88u: goto label_3bdb88;
        case 0x3bdb8cu: goto label_3bdb8c;
        case 0x3bdb90u: goto label_3bdb90;
        case 0x3bdb94u: goto label_3bdb94;
        case 0x3bdb98u: goto label_3bdb98;
        case 0x3bdb9cu: goto label_3bdb9c;
        case 0x3bdba0u: goto label_3bdba0;
        case 0x3bdba4u: goto label_3bdba4;
        case 0x3bdba8u: goto label_3bdba8;
        case 0x3bdbacu: goto label_3bdbac;
        case 0x3bdbb0u: goto label_3bdbb0;
        case 0x3bdbb4u: goto label_3bdbb4;
        case 0x3bdbb8u: goto label_3bdbb8;
        case 0x3bdbbcu: goto label_3bdbbc;
        case 0x3bdbc0u: goto label_3bdbc0;
        case 0x3bdbc4u: goto label_3bdbc4;
        case 0x3bdbc8u: goto label_3bdbc8;
        case 0x3bdbccu: goto label_3bdbcc;
        case 0x3bdbd0u: goto label_3bdbd0;
        case 0x3bdbd4u: goto label_3bdbd4;
        case 0x3bdbd8u: goto label_3bdbd8;
        case 0x3bdbdcu: goto label_3bdbdc;
        case 0x3bdbe0u: goto label_3bdbe0;
        case 0x3bdbe4u: goto label_3bdbe4;
        case 0x3bdbe8u: goto label_3bdbe8;
        case 0x3bdbecu: goto label_3bdbec;
        case 0x3bdbf0u: goto label_3bdbf0;
        case 0x3bdbf4u: goto label_3bdbf4;
        case 0x3bdbf8u: goto label_3bdbf8;
        case 0x3bdbfcu: goto label_3bdbfc;
        case 0x3bdc00u: goto label_3bdc00;
        case 0x3bdc04u: goto label_3bdc04;
        case 0x3bdc08u: goto label_3bdc08;
        case 0x3bdc0cu: goto label_3bdc0c;
        case 0x3bdc10u: goto label_3bdc10;
        case 0x3bdc14u: goto label_3bdc14;
        case 0x3bdc18u: goto label_3bdc18;
        case 0x3bdc1cu: goto label_3bdc1c;
        case 0x3bdc20u: goto label_3bdc20;
        case 0x3bdc24u: goto label_3bdc24;
        case 0x3bdc28u: goto label_3bdc28;
        case 0x3bdc2cu: goto label_3bdc2c;
        case 0x3bdc30u: goto label_3bdc30;
        case 0x3bdc34u: goto label_3bdc34;
        case 0x3bdc38u: goto label_3bdc38;
        case 0x3bdc3cu: goto label_3bdc3c;
        case 0x3bdc40u: goto label_3bdc40;
        case 0x3bdc44u: goto label_3bdc44;
        case 0x3bdc48u: goto label_3bdc48;
        case 0x3bdc4cu: goto label_3bdc4c;
        case 0x3bdc50u: goto label_3bdc50;
        case 0x3bdc54u: goto label_3bdc54;
        case 0x3bdc58u: goto label_3bdc58;
        case 0x3bdc5cu: goto label_3bdc5c;
        case 0x3bdc60u: goto label_3bdc60;
        case 0x3bdc64u: goto label_3bdc64;
        case 0x3bdc68u: goto label_3bdc68;
        case 0x3bdc6cu: goto label_3bdc6c;
        case 0x3bdc70u: goto label_3bdc70;
        case 0x3bdc74u: goto label_3bdc74;
        case 0x3bdc78u: goto label_3bdc78;
        case 0x3bdc7cu: goto label_3bdc7c;
        case 0x3bdc80u: goto label_3bdc80;
        case 0x3bdc84u: goto label_3bdc84;
        case 0x3bdc88u: goto label_3bdc88;
        case 0x3bdc8cu: goto label_3bdc8c;
        case 0x3bdc90u: goto label_3bdc90;
        case 0x3bdc94u: goto label_3bdc94;
        case 0x3bdc98u: goto label_3bdc98;
        case 0x3bdc9cu: goto label_3bdc9c;
        case 0x3bdca0u: goto label_3bdca0;
        case 0x3bdca4u: goto label_3bdca4;
        case 0x3bdca8u: goto label_3bdca8;
        case 0x3bdcacu: goto label_3bdcac;
        case 0x3bdcb0u: goto label_3bdcb0;
        case 0x3bdcb4u: goto label_3bdcb4;
        case 0x3bdcb8u: goto label_3bdcb8;
        case 0x3bdcbcu: goto label_3bdcbc;
        case 0x3bdcc0u: goto label_3bdcc0;
        case 0x3bdcc4u: goto label_3bdcc4;
        case 0x3bdcc8u: goto label_3bdcc8;
        case 0x3bdcccu: goto label_3bdccc;
        case 0x3bdcd0u: goto label_3bdcd0;
        case 0x3bdcd4u: goto label_3bdcd4;
        case 0x3bdcd8u: goto label_3bdcd8;
        case 0x3bdcdcu: goto label_3bdcdc;
        case 0x3bdce0u: goto label_3bdce0;
        case 0x3bdce4u: goto label_3bdce4;
        case 0x3bdce8u: goto label_3bdce8;
        case 0x3bdcecu: goto label_3bdcec;
        case 0x3bdcf0u: goto label_3bdcf0;
        case 0x3bdcf4u: goto label_3bdcf4;
        case 0x3bdcf8u: goto label_3bdcf8;
        case 0x3bdcfcu: goto label_3bdcfc;
        case 0x3bdd00u: goto label_3bdd00;
        case 0x3bdd04u: goto label_3bdd04;
        case 0x3bdd08u: goto label_3bdd08;
        default: break;
    }

    ctx->pc = 0x3bdb78u;

label_3bdb78:
    // 0x3bdb78: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3bdb78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3bdb7c:
    // 0x3bdb7c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3bdb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_3bdb80:
    // 0x3bdb80: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3bdb80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3bdb84:
    // 0x3bdb84: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3bdb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_3bdb88:
    // 0x3bdb88: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3bdb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3bdb8c:
    // 0x3bdb8c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3bdb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_3bdb90:
    // 0x3bdb90: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3bdb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_3bdb94:
    // 0x3bdb94: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3bdb94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bdb98:
    // 0x3bdb98: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3bdb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_3bdb9c:
    // 0x3bdb9c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x3bdb9cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bdba0:
    // 0x3bdba0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bdba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bdba4:
    // 0x3bdba4: 0xc0ff694  jal         func_3FDA50
label_3bdba8:
    if (ctx->pc == 0x3BDBA8u) {
        ctx->pc = 0x3BDBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDBA4u;
        // 0x3bdba8: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDBACu;
        goto label_3bdbac;
    }
    ctx->pc = 0x3BDBA4u;
    SET_GPR_U32(ctx, 31, 0x3BDBACu);
    ctx->pc = 0x3BDBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDBA4u;
    // 0x3bdba8: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FDA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FDA50u, 0x3BDBA4u, 0x3BDBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDBACu;
label_3bdbac:
    // 0x3bdbac: 0xc117a02  jal         func_45E808
label_3bdbb0:
    if (ctx->pc == 0x3BDBB0u) {
        ctx->pc = 0x3BDBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDBACu;
        // 0x3bdbb0: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDBB4u;
        goto label_3bdbb4;
    }
    ctx->pc = 0x3BDBACu;
    SET_GPR_U32(ctx, 31, 0x3BDBB4u);
    ctx->pc = 0x3BDBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDBACu;
    // 0x3bdbb0: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3BDBACu, 0x3BDBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDBB4u;
label_3bdbb4:
    // 0x3bdbb4: 0xc117170  jal         func_45C5C0
label_3bdbb8:
    if (ctx->pc == 0x3BDBB8u) {
        ctx->pc = 0x3BDBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDBB4u;
        // 0x3bdbb8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDBBCu;
        goto label_3bdbbc;
    }
    ctx->pc = 0x3BDBB4u;
    SET_GPR_U32(ctx, 31, 0x3BDBBCu);
    ctx->pc = 0x3BDBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDBB4u;
    // 0x3bdbb8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BDBB4u, 0x3BDBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDBBCu;
label_3bdbbc:
    // 0x3bdbbc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bdbbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bdbc0:
    // 0x3bdbc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bdbc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bdbc4:
    // 0x3bdbc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3bdbc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bdbc8:
    // 0x3bdbc8: 0xc115ce6  jal         func_457398
label_3bdbcc:
    if (ctx->pc == 0x3BDBCCu) {
        ctx->pc = 0x3BDBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDBC8u;
        // 0x3bdbcc: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDBD0u;
        goto label_3bdbd0;
    }
    ctx->pc = 0x3BDBC8u;
    SET_GPR_U32(ctx, 31, 0x3BDBD0u);
    ctx->pc = 0x3BDBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDBC8u;
    // 0x3bdbcc: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BDBC8u, 0x3BDBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDBD0u;
label_3bdbd0:
    // 0x3bdbd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bdbd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bdbd4:
    // 0x3bdbd4: 0x8ed20060  lw          $s2, 0x60($s6)
    ctx->pc = 0x3bdbd4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 96)));
label_3bdbd8:
    // 0x3bdbd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bdbd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bdbdc:
    // 0x3bdbdc: 0xc115cd0  jal         func_457340
label_3bdbe0:
    if (ctx->pc == 0x3BDBE0u) {
        ctx->pc = 0x3BDBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDBDCu;
        // 0x3bdbe0: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDBE4u;
        goto label_3bdbe4;
    }
    ctx->pc = 0x3BDBDCu;
    SET_GPR_U32(ctx, 31, 0x3BDBE4u);
    ctx->pc = 0x3BDBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDBDCu;
    // 0x3bdbe0: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3BDBDCu, 0x3BDBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDBE4u;
label_3bdbe4:
    // 0x3bdbe4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bdbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3bdbe8:
    // 0x3bdbe8: 0x24632c70  addiu       $v1, $v1, 0x2C70
    ctx->pc = 0x3bdbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11376));
label_3bdbec:
    // 0x3bdbec: 0xc117170  jal         func_45C5C0
label_3bdbf0:
    if (ctx->pc == 0x3BDBF0u) {
        ctx->pc = 0x3BDBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDBECu;
        // 0x3bdbf0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDBF4u;
        goto label_3bdbf4;
    }
    ctx->pc = 0x3BDBECu;
    SET_GPR_U32(ctx, 31, 0x3BDBF4u);
    ctx->pc = 0x3BDBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDBECu;
    // 0x3bdbf0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BDBECu, 0x3BDBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDBF4u;
label_3bdbf4:
    // 0x3bdbf4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3bdbf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bdbf8:
    // 0x3bdbf8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3bdbf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3bdbfc:
    // 0x3bdbfc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3bdbfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bdc00:
    // 0x3bdc00: 0xc116ece  jal         func_45BB38
label_3bdc04:
    if (ctx->pc == 0x3BDC04u) {
        ctx->pc = 0x3BDC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC00u;
        // 0x3bdc04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDC08u;
        goto label_3bdc08;
    }
    ctx->pc = 0x3BDC00u;
    SET_GPR_U32(ctx, 31, 0x3BDC08u);
    ctx->pc = 0x3BDC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDC00u;
    // 0x3bdc04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x3BDC00u, 0x3BDC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDC08u;
label_3bdc08:
    // 0x3bdc08: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3bdc08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3bdc0c:
    // 0x3bdc0c: 0xc117a4c  jal         func_45E930
label_3bdc10:
    if (ctx->pc == 0x3BDC10u) {
        ctx->pc = 0x3BDC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC0Cu;
        // 0x3bdc10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDC14u;
        goto label_3bdc14;
    }
    ctx->pc = 0x3BDC0Cu;
    SET_GPR_U32(ctx, 31, 0x3BDC14u);
    ctx->pc = 0x3BDC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDC0Cu;
    // 0x3bdc10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3BDC0Cu, 0x3BDC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDC14u;
label_3bdc14:
    // 0x3bdc14: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x3bdc14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_3bdc18:
    // 0x3bdc18: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3bdc18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bdc1c:
    // 0x3bdc1c: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x3bdc1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_3bdc20:
    // 0x3bdc20: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x3bdc20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_3bdc24:
    // 0x3bdc24: 0x40f809  jalr        $v0
label_3bdc28:
    if (ctx->pc == 0x3BDC28u) {
        ctx->pc = 0x3BDC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC24u;
        // 0x3bdc28: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDC2Cu;
        goto label_3bdc2c;
    }
    ctx->pc = 0x3BDC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BDC2Cu);
        ctx->pc = 0x3BDC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC24u;
        // 0x3bdc28: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDC24u, 0x3BDC2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BDC2Cu;
label_3bdc2c:
    // 0x3bdc2c: 0xae800014  sw          $zero, 0x14($s4)
    ctx->pc = 0x3bdc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 0));
label_3bdc30:
    // 0x3bdc30: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3bdc30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bdc34:
    // 0x3bdc34: 0x8ec20060  lw          $v0, 0x60($s6)
    ctx->pc = 0x3bdc34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 96)));
label_3bdc38:
    // 0x3bdc38: 0x18400029  blez        $v0, . + 4 + (0x29 << 2)
label_3bdc3c:
    if (ctx->pc == 0x3BDC3Cu) {
        ctx->pc = 0x3BDC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC38u;
        // 0x3bdc3c: 0x26d10070  addiu       $s1, $s6, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDC40u;
        goto label_3bdc40;
    }
    ctx->pc = 0x3BDC38u;
    {
        const bool branch_taken_0x3bdc38 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3BDC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC38u;
        // 0x3bdc3c: 0x26d10070  addiu       $s1, $s6, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bdc38) {
            ctx->pc = 0x3BDCE0u;
            goto label_3bdce0;
        }
    }
    ctx->pc = 0x3BDC40u;
label_3bdc40:
    // 0x3bdc40: 0xc117a02  jal         func_45E808
label_3bdc44:
    if (ctx->pc == 0x3BDC44u) {
        ctx->pc = 0x3BDC48u;
        goto label_3bdc48;
    }
    ctx->pc = 0x3BDC40u;
    SET_GPR_U32(ctx, 31, 0x3BDC48u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3BDC40u, 0x3BDC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDC48u;
label_3bdc48:
    // 0x3bdc48: 0xc117170  jal         func_45C5C0
label_3bdc4c:
    if (ctx->pc == 0x3BDC4Cu) {
        ctx->pc = 0x3BDC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC48u;
        // 0x3bdc4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDC50u;
        goto label_3bdc50;
    }
    ctx->pc = 0x3BDC48u;
    SET_GPR_U32(ctx, 31, 0x3BDC50u);
    ctx->pc = 0x3BDC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDC48u;
    // 0x3bdc4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BDC48u, 0x3BDC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDC50u;
label_3bdc50:
    // 0x3bdc50: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bdc50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bdc54:
    // 0x3bdc54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3bdc54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bdc58:
    // 0x3bdc58: 0x240401ac  addiu       $a0, $zero, 0x1AC
    ctx->pc = 0x3bdc58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 428));
label_3bdc5c:
    // 0x3bdc5c: 0xc115ce6  jal         func_457398
label_3bdc60:
    if (ctx->pc == 0x3BDC60u) {
        ctx->pc = 0x3BDC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC5Cu;
        // 0x3bdc60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDC64u;
        goto label_3bdc64;
    }
    ctx->pc = 0x3BDC5Cu;
    SET_GPR_U32(ctx, 31, 0x3BDC64u);
    ctx->pc = 0x3BDC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDC5Cu;
    // 0x3bdc60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BDC5Cu, 0x3BDC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDC64u;
label_3bdc64:
    // 0x3bdc64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3bdc64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bdc68:
    // 0x3bdc68: 0xc0ef8a0  jal         func_3BE280
label_3bdc6c:
    if (ctx->pc == 0x3BDC6Cu) {
        ctx->pc = 0x3BDC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC68u;
        // 0x3bdc6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDC70u;
        goto label_3bdc70;
    }
    ctx->pc = 0x3BDC68u;
    SET_GPR_U32(ctx, 31, 0x3BDC70u);
    ctx->pc = 0x3BDC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDC68u;
    // 0x3bdc6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BE280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BE280u, 0x3BDC68u, 0x3BDC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDC70u;
label_3bdc70:
    // 0x3bdc70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bdc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bdc74:
    // 0x3bdc74: 0xc117a4c  jal         func_45E930
label_3bdc78:
    if (ctx->pc == 0x3BDC78u) {
        ctx->pc = 0x3BDC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC74u;
        // 0x3bdc78: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDC7Cu;
        goto label_3bdc7c;
    }
    ctx->pc = 0x3BDC74u;
    SET_GPR_U32(ctx, 31, 0x3BDC7Cu);
    ctx->pc = 0x3BDC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDC74u;
    // 0x3bdc78: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3BDC74u, 0x3BDC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDC7Cu;
label_3bdc7c:
    // 0x3bdc7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bdc7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bdc80:
    // 0x3bdc80: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3bdc80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3bdc84:
    // 0x3bdc84: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3bdc84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3bdc88:
    // 0x3bdc88: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3bdc88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3bdc8c:
    // 0x3bdc8c: 0x40f809  jalr        $v0
label_3bdc90:
    if (ctx->pc == 0x3BDC90u) {
        ctx->pc = 0x3BDC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC8Cu;
        // 0x3bdc90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDC94u;
        goto label_3bdc94;
    }
    ctx->pc = 0x3BDC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BDC94u);
        ctx->pc = 0x3BDC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC8Cu;
        // 0x3bdc90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDC8Cu, 0x3BDC94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BDC94u;
label_3bdc94:
    // 0x3bdc94: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x3bdc94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_3bdc98:
    // 0x3bdc98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3bdc98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3bdc9c:
    // 0x3bdc9c: 0x16600008  bnez        $s3, . + 4 + (0x8 << 2)
label_3bdca0:
    if (ctx->pc == 0x3BDCA0u) {
        ctx->pc = 0x3BDCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC9Cu;
        // 0x3bdca0: 0xae830014  sw          $v1, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDCA4u;
        goto label_3bdca4;
    }
    ctx->pc = 0x3BDC9Cu;
    {
        const bool branch_taken_0x3bdc9c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x3BDCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC9Cu;
        // 0x3bdca0: 0xae830014  sw          $v1, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bdc9c) {
            ctx->pc = 0x3BDCC0u;
            goto label_3bdcc0;
        }
    }
    ctx->pc = 0x3BDCA4u;
label_3bdca4:
    // 0x3bdca4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3bdca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3bdca8:
    // 0x3bdca8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x3bdca8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_3bdcac:
    // 0x3bdcac: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x3bdcacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_3bdcb0:
    // 0x3bdcb0: 0x40f809  jalr        $v0
label_3bdcb4:
    if (ctx->pc == 0x3BDCB4u) {
        ctx->pc = 0x3BDCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDCB0u;
        // 0x3bdcb4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDCB8u;
        goto label_3bdcb8;
    }
    ctx->pc = 0x3BDCB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BDCB8u);
        ctx->pc = 0x3BDCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDCB0u;
        // 0x3bdcb4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDCB0u, 0x3BDCB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BDCB8u;
label_3bdcb8:
    // 0x3bdcb8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_3bdcbc:
    if (ctx->pc == 0x3BDCBCu) {
        ctx->pc = 0x3BDCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDCB8u;
        // 0x3bdcbc: 0x8ec20060  lw          $v0, 0x60($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDCC0u;
        goto label_3bdcc0;
    }
    ctx->pc = 0x3BDCB8u;
    {
        const bool branch_taken_0x3bdcb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bdcb8) {
            ctx->pc = 0x3BDCBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BDCB8u;
            // 0x3bdcbc: 0x8ec20060  lw          $v0, 0x60($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BDCD0u;
            goto label_3bdcd0;
        }
    }
    ctx->pc = 0x3BDCC0u;
label_3bdcc0:
    // 0x3bdcc0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3bdcc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bdcc4:
    // 0x3bdcc4: 0xc116f22  jal         func_45BC88
label_3bdcc8:
    if (ctx->pc == 0x3BDCC8u) {
        ctx->pc = 0x3BDCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDCC4u;
        // 0x3bdcc8: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDCCCu;
        goto label_3bdccc;
    }
    ctx->pc = 0x3BDCC4u;
    SET_GPR_U32(ctx, 31, 0x3BDCCCu);
    ctx->pc = 0x3BDCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDCC4u;
    // 0x3bdcc8: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3BDCC4u, 0x3BDCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDCCCu;
label_3bdccc:
    // 0x3bdccc: 0x8ec20060  lw          $v0, 0x60($s6)
    ctx->pc = 0x3bdcccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 96)));
label_3bdcd0:
    // 0x3bdcd0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x3bdcd0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_3bdcd4:
    // 0x3bdcd4: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x3bdcd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3bdcd8:
    // 0x3bdcd8: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
label_3bdcdc:
    if (ctx->pc == 0x3BDCDCu) {
        ctx->pc = 0x3BDCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDCD8u;
        // 0x3bdcdc: 0x26310194  addiu       $s1, $s1, 0x194 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 404));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDCE0u;
        goto label_3bdce0;
    }
    ctx->pc = 0x3BDCD8u;
    {
        const bool branch_taken_0x3bdcd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3BDCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDCD8u;
        // 0x3bdcdc: 0x26310194  addiu       $s1, $s1, 0x194 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 404));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bdcd8) {
            ctx->pc = 0x3BDC40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3bdc40;
        }
    }
    ctx->pc = 0x3BDCE0u;
label_3bdce0:
    // 0x3bdce0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3bdce0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3bdce4:
    // 0x3bdce4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3bdce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3bdce8:
    // 0x3bdce8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3bdce8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3bdcec:
    // 0x3bdcec: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3bdcecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3bdcf0:
    // 0x3bdcf0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3bdcf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3bdcf4:
    // 0x3bdcf4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3bdcf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3bdcf8:
    // 0x3bdcf8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3bdcf8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bdcfc:
    // 0x3bdcfc: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3bdcfcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bdd00:
    // 0x3bdd00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bdd00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bdd04:
    // 0x3bdd04: 0x3e00008  jr          $ra
label_3bdd08:
    if (ctx->pc == 0x3BDD08u) {
        ctx->pc = 0x3BDD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDD04u;
        // 0x3bdd08: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDD0Cu;
        goto label_fallthrough_0x3bdd04;
    }
    ctx->pc = 0x3BDD04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BDD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDD04u;
        // 0x3bdd08: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDD04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bdd04:
    ctx->pc = 0x3BDD0Cu;
}
