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

// Function: FUN_0035bd50
// Address: 0x35bd50 - 0x35be44
void FUN_0035bd50_0x35bd50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035bd50_0x35bd50");
#endif

    switch (ctx->pc) {
        case 0x35bd50u: goto label_35bd50;
        case 0x35bd54u: goto label_35bd54;
        case 0x35bd58u: goto label_35bd58;
        case 0x35bd5cu: goto label_35bd5c;
        case 0x35bd60u: goto label_35bd60;
        case 0x35bd64u: goto label_35bd64;
        case 0x35bd68u: goto label_35bd68;
        case 0x35bd6cu: goto label_35bd6c;
        case 0x35bd70u: goto label_35bd70;
        case 0x35bd74u: goto label_35bd74;
        case 0x35bd78u: goto label_35bd78;
        case 0x35bd7cu: goto label_35bd7c;
        case 0x35bd80u: goto label_35bd80;
        case 0x35bd84u: goto label_35bd84;
        case 0x35bd88u: goto label_35bd88;
        case 0x35bd8cu: goto label_35bd8c;
        case 0x35bd90u: goto label_35bd90;
        case 0x35bd94u: goto label_35bd94;
        case 0x35bd98u: goto label_35bd98;
        case 0x35bd9cu: goto label_35bd9c;
        case 0x35bda0u: goto label_35bda0;
        case 0x35bda4u: goto label_35bda4;
        case 0x35bda8u: goto label_35bda8;
        case 0x35bdacu: goto label_35bdac;
        case 0x35bdb0u: goto label_35bdb0;
        case 0x35bdb4u: goto label_35bdb4;
        case 0x35bdb8u: goto label_35bdb8;
        case 0x35bdbcu: goto label_35bdbc;
        case 0x35bdc0u: goto label_35bdc0;
        case 0x35bdc4u: goto label_35bdc4;
        case 0x35bdc8u: goto label_35bdc8;
        case 0x35bdccu: goto label_35bdcc;
        case 0x35bdd0u: goto label_35bdd0;
        case 0x35bdd4u: goto label_35bdd4;
        case 0x35bdd8u: goto label_35bdd8;
        case 0x35bddcu: goto label_35bddc;
        case 0x35bde0u: goto label_35bde0;
        case 0x35bde4u: goto label_35bde4;
        case 0x35bde8u: goto label_35bde8;
        case 0x35bdecu: goto label_35bdec;
        case 0x35bdf0u: goto label_35bdf0;
        case 0x35bdf4u: goto label_35bdf4;
        case 0x35bdf8u: goto label_35bdf8;
        case 0x35bdfcu: goto label_35bdfc;
        case 0x35be00u: goto label_35be00;
        case 0x35be04u: goto label_35be04;
        case 0x35be08u: goto label_35be08;
        case 0x35be0cu: goto label_35be0c;
        case 0x35be10u: goto label_35be10;
        case 0x35be14u: goto label_35be14;
        case 0x35be18u: goto label_35be18;
        case 0x35be1cu: goto label_35be1c;
        case 0x35be20u: goto label_35be20;
        case 0x35be24u: goto label_35be24;
        case 0x35be28u: goto label_35be28;
        case 0x35be2cu: goto label_35be2c;
        case 0x35be30u: goto label_35be30;
        case 0x35be34u: goto label_35be34;
        case 0x35be38u: goto label_35be38;
        case 0x35be3cu: goto label_35be3c;
        case 0x35be40u: goto label_35be40;
        default: break;
    }

    ctx->pc = 0x35bd50u;

label_35bd50:
    // 0x35bd50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35bd50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35bd54:
    // 0x35bd54: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x35bd54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35bd58:
    // 0x35bd58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35bd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35bd5c:
    // 0x35bd5c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35bd5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35bd60:
    // 0x35bd60: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x35bd60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35bd64:
    // 0x35bd64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35bd64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35bd68:
    // 0x35bd68: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x35bd68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_35bd6c:
    // 0x35bd6c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x35bd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_35bd70:
    // 0x35bd70: 0x84c40010  lh          $a0, 0x10($a2)
    ctx->pc = 0x35bd70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
label_35bd74:
    // 0x35bd74: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x35bd74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_35bd78:
    // 0x35bd78: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x35bd78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
label_35bd7c:
    // 0x35bd7c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x35bd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_35bd80:
    // 0x35bd80: 0x40f809  jalr        $v0
label_35bd84:
    if (ctx->pc == 0x35BD84u) {
        ctx->pc = 0x35BD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BD80u;
        // 0x35bd84: 0x8c7000ac  lw          $s0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BD88u;
        goto label_35bd88;
    }
    ctx->pc = 0x35BD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35BD88u);
        ctx->pc = 0x35BD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BD80u;
        // 0x35bd84: 0x8c7000ac  lw          $s0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BD80u, 0x35BD88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35BD88u;
label_35bd88:
    // 0x35bd88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35bd88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35bd8c:
    // 0x35bd8c: 0xc0fa7a4  jal         func_3E9E90
label_35bd90:
    if (ctx->pc == 0x35BD90u) {
        ctx->pc = 0x35BD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BD8Cu;
        // 0x35bd90: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BD94u;
        goto label_35bd94;
    }
    ctx->pc = 0x35BD8Cu;
    SET_GPR_U32(ctx, 31, 0x35BD94u);
    ctx->pc = 0x35BD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BD8Cu;
    // 0x35bd90: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x35BD8Cu, 0x35BD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BD94u;
label_35bd94:
    // 0x35bd94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35bd94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35bd98:
    // 0x35bd98: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
label_35bd9c:
    if (ctx->pc == 0x35BD9Cu) {
        ctx->pc = 0x35BD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BD98u;
        // 0x35bd9c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BDA0u;
        goto label_35bda0;
    }
    ctx->pc = 0x35BD98u;
    {
        const bool branch_taken_0x35bd98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x35BD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BD98u;
        // 0x35bd9c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bd98) {
            ctx->pc = 0x35BE30u;
            goto label_35be30;
        }
    }
    ctx->pc = 0x35BDA0u;
label_35bda0:
    // 0x35bda0: 0xc0fa5f0  jal         func_3E97C0
label_35bda4:
    if (ctx->pc == 0x35BDA4u) {
        ctx->pc = 0x35BDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BDA0u;
        // 0x35bda4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BDA8u;
        goto label_35bda8;
    }
    ctx->pc = 0x35BDA0u;
    SET_GPR_U32(ctx, 31, 0x35BDA8u);
    ctx->pc = 0x35BDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BDA0u;
    // 0x35bda4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97C0u, 0x35BDA0u, 0x35BDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BDA8u;
label_35bda8:
    // 0x35bda8: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
label_35bdac:
    if (ctx->pc == 0x35BDACu) {
        ctx->pc = 0x35BDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BDA8u;
        // 0x35bdac: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BDB0u;
        goto label_35bdb0;
    }
    ctx->pc = 0x35BDA8u;
    {
        const bool branch_taken_0x35bda8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35BDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BDA8u;
        // 0x35bdac: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bda8) {
            ctx->pc = 0x35BE30u;
            goto label_35be30;
        }
    }
    ctx->pc = 0x35BDB0u;
label_35bdb0:
    // 0x35bdb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35bdb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35bdb4:
    // 0x35bdb4: 0xc0fa5e8  jal         func_3E97A0
label_35bdb8:
    if (ctx->pc == 0x35BDB8u) {
        ctx->pc = 0x35BDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BDB4u;
        // 0x35bdb8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BDBCu;
        goto label_35bdbc;
    }
    ctx->pc = 0x35BDB4u;
    SET_GPR_U32(ctx, 31, 0x35BDBCu);
    ctx->pc = 0x35BDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BDB4u;
    // 0x35bdb8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97A0u, 0x35BDB4u, 0x35BDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BDBCu;
label_35bdbc:
    // 0x35bdbc: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
label_35bdc0:
    if (ctx->pc == 0x35BDC0u) {
        ctx->pc = 0x35BDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BDBCu;
        // 0x35bdc0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BDC4u;
        goto label_35bdc4;
    }
    ctx->pc = 0x35BDBCu;
    {
        const bool branch_taken_0x35bdbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35bdbc) {
            ctx->pc = 0x35BDC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35BDBCu;
            // 0x35bdc0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35BE2Cu;
            goto label_35be2c;
        }
    }
    ctx->pc = 0x35BDC4u;
label_35bdc4:
    // 0x35bdc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35bdc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35bdc8:
    // 0x35bdc8: 0xc0fa5e8  jal         func_3E97A0
label_35bdcc:
    if (ctx->pc == 0x35BDCCu) {
        ctx->pc = 0x35BDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BDC8u;
        // 0x35bdcc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BDD0u;
        goto label_35bdd0;
    }
    ctx->pc = 0x35BDC8u;
    SET_GPR_U32(ctx, 31, 0x35BDD0u);
    ctx->pc = 0x35BDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BDC8u;
    // 0x35bdcc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97A0u, 0x35BDC8u, 0x35BDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BDD0u;
label_35bdd0:
    // 0x35bdd0: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
label_35bdd4:
    if (ctx->pc == 0x35BDD4u) {
        ctx->pc = 0x35BDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BDD0u;
        // 0x35bdd4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BDD8u;
        goto label_35bdd8;
    }
    ctx->pc = 0x35BDD0u;
    {
        const bool branch_taken_0x35bdd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35bdd0) {
            ctx->pc = 0x35BDD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35BDD0u;
            // 0x35bdd4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35BE2Cu;
            goto label_35be2c;
        }
    }
    ctx->pc = 0x35BDD8u;
label_35bdd8:
    // 0x35bdd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35bdd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35bddc:
    // 0x35bddc: 0xc0fa5e8  jal         func_3E97A0
label_35bde0:
    if (ctx->pc == 0x35BDE0u) {
        ctx->pc = 0x35BDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BDDCu;
        // 0x35bde0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BDE4u;
        goto label_35bde4;
    }
    ctx->pc = 0x35BDDCu;
    SET_GPR_U32(ctx, 31, 0x35BDE4u);
    ctx->pc = 0x35BDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BDDCu;
    // 0x35bde0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97A0u, 0x35BDDCu, 0x35BDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BDE4u;
label_35bde4:
    // 0x35bde4: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_35bde8:
    if (ctx->pc == 0x35BDE8u) {
        ctx->pc = 0x35BDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BDE4u;
        // 0x35bde8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BDECu;
        goto label_35bdec;
    }
    ctx->pc = 0x35BDE4u;
    {
        const bool branch_taken_0x35bde4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35bde4) {
            ctx->pc = 0x35BDE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35BDE4u;
            // 0x35bde8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35BE2Cu;
            goto label_35be2c;
        }
    }
    ctx->pc = 0x35BDECu;
label_35bdec:
    // 0x35bdec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35bdecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35bdf0:
    // 0x35bdf0: 0xc0fa5e8  jal         func_3E97A0
label_35bdf4:
    if (ctx->pc == 0x35BDF4u) {
        ctx->pc = 0x35BDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BDF0u;
        // 0x35bdf4: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BDF8u;
        goto label_35bdf8;
    }
    ctx->pc = 0x35BDF0u;
    SET_GPR_U32(ctx, 31, 0x35BDF8u);
    ctx->pc = 0x35BDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BDF0u;
    // 0x35bdf4: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97A0u, 0x35BDF0u, 0x35BDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BDF8u;
label_35bdf8:
    // 0x35bdf8: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_35bdfc:
    if (ctx->pc == 0x35BDFCu) {
        ctx->pc = 0x35BDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BDF8u;
        // 0x35bdfc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BE00u;
        goto label_35be00;
    }
    ctx->pc = 0x35BDF8u;
    {
        const bool branch_taken_0x35bdf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35bdf8) {
            ctx->pc = 0x35BDFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35BDF8u;
            // 0x35bdfc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35BE2Cu;
            goto label_35be2c;
        }
    }
    ctx->pc = 0x35BE00u;
label_35be00:
    // 0x35be00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35be00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35be04:
    // 0x35be04: 0xc0fa5e8  jal         func_3E97A0
label_35be08:
    if (ctx->pc == 0x35BE08u) {
        ctx->pc = 0x35BE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE04u;
        // 0x35be08: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BE0Cu;
        goto label_35be0c;
    }
    ctx->pc = 0x35BE04u;
    SET_GPR_U32(ctx, 31, 0x35BE0Cu);
    ctx->pc = 0x35BE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BE04u;
    // 0x35be08: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97A0u, 0x35BE04u, 0x35BE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BE0Cu;
label_35be0c:
    // 0x35be0c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_35be10:
    if (ctx->pc == 0x35BE10u) {
        ctx->pc = 0x35BE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE0Cu;
        // 0x35be10: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BE14u;
        goto label_35be14;
    }
    ctx->pc = 0x35BE0Cu;
    {
        const bool branch_taken_0x35be0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35be0c) {
            ctx->pc = 0x35BE10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35BE0Cu;
            // 0x35be10: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35BE2Cu;
            goto label_35be2c;
        }
    }
    ctx->pc = 0x35BE14u;
label_35be14:
    // 0x35be14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35be14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35be18:
    // 0x35be18: 0xc0fa5e8  jal         func_3E97A0
label_35be1c:
    if (ctx->pc == 0x35BE1Cu) {
        ctx->pc = 0x35BE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE18u;
        // 0x35be1c: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BE20u;
        goto label_35be20;
    }
    ctx->pc = 0x35BE18u;
    SET_GPR_U32(ctx, 31, 0x35BE20u);
    ctx->pc = 0x35BE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BE18u;
    // 0x35be1c: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97A0u, 0x35BE18u, 0x35BE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BE20u;
label_35be20:
    // 0x35be20: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_35be24:
    if (ctx->pc == 0x35BE24u) {
        ctx->pc = 0x35BE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE20u;
        // 0x35be24: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BE28u;
        goto label_35be28;
    }
    ctx->pc = 0x35BE20u;
    {
        const bool branch_taken_0x35be20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35BE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE20u;
        // 0x35be24: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35be20) {
            ctx->pc = 0x35BE30u;
            goto label_35be30;
        }
    }
    ctx->pc = 0x35BE28u;
label_35be28:
    // 0x35be28: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x35be28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35be2c:
    // 0x35be2c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x35be2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35be30:
    // 0x35be30: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35be30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35be34:
    // 0x35be34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35be34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35be38:
    // 0x35be38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35be38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35be3c:
    // 0x35be3c: 0x3e00008  jr          $ra
label_35be40:
    if (ctx->pc == 0x35BE40u) {
        ctx->pc = 0x35BE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE3Cu;
        // 0x35be40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BE44u;
        goto label_fallthrough_0x35be3c;
    }
    ctx->pc = 0x35BE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35BE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE3Cu;
        // 0x35be40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BE3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35be3c:
    ctx->pc = 0x35BE44u;
}
