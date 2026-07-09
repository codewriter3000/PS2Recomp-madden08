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

// Function: FUN_003cef48
// Address: 0x3cef48 - 0x3cf010
void FUN_003cef48_0x3cef48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cef48_0x3cef48");
#endif

    switch (ctx->pc) {
        case 0x3cef48u: goto label_3cef48;
        case 0x3cef4cu: goto label_3cef4c;
        case 0x3cef50u: goto label_3cef50;
        case 0x3cef54u: goto label_3cef54;
        case 0x3cef58u: goto label_3cef58;
        case 0x3cef5cu: goto label_3cef5c;
        case 0x3cef60u: goto label_3cef60;
        case 0x3cef64u: goto label_3cef64;
        case 0x3cef68u: goto label_3cef68;
        case 0x3cef6cu: goto label_3cef6c;
        case 0x3cef70u: goto label_3cef70;
        case 0x3cef74u: goto label_3cef74;
        case 0x3cef78u: goto label_3cef78;
        case 0x3cef7cu: goto label_3cef7c;
        case 0x3cef80u: goto label_3cef80;
        case 0x3cef84u: goto label_3cef84;
        case 0x3cef88u: goto label_3cef88;
        case 0x3cef8cu: goto label_3cef8c;
        case 0x3cef90u: goto label_3cef90;
        case 0x3cef94u: goto label_3cef94;
        case 0x3cef98u: goto label_3cef98;
        case 0x3cef9cu: goto label_3cef9c;
        case 0x3cefa0u: goto label_3cefa0;
        case 0x3cefa4u: goto label_3cefa4;
        case 0x3cefa8u: goto label_3cefa8;
        case 0x3cefacu: goto label_3cefac;
        case 0x3cefb0u: goto label_3cefb0;
        case 0x3cefb4u: goto label_3cefb4;
        case 0x3cefb8u: goto label_3cefb8;
        case 0x3cefbcu: goto label_3cefbc;
        case 0x3cefc0u: goto label_3cefc0;
        case 0x3cefc4u: goto label_3cefc4;
        case 0x3cefc8u: goto label_3cefc8;
        case 0x3cefccu: goto label_3cefcc;
        case 0x3cefd0u: goto label_3cefd0;
        case 0x3cefd4u: goto label_3cefd4;
        case 0x3cefd8u: goto label_3cefd8;
        case 0x3cefdcu: goto label_3cefdc;
        case 0x3cefe0u: goto label_3cefe0;
        case 0x3cefe4u: goto label_3cefe4;
        case 0x3cefe8u: goto label_3cefe8;
        case 0x3cefecu: goto label_3cefec;
        case 0x3ceff0u: goto label_3ceff0;
        case 0x3ceff4u: goto label_3ceff4;
        case 0x3ceff8u: goto label_3ceff8;
        case 0x3ceffcu: goto label_3ceffc;
        case 0x3cf000u: goto label_3cf000;
        case 0x3cf004u: goto label_3cf004;
        case 0x3cf008u: goto label_3cf008;
        case 0x3cf00cu: goto label_3cf00c;
        default: break;
    }

    ctx->pc = 0x3cef48u;

label_3cef48:
    // 0x3cef48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cef48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cef4c:
    // 0x3cef4c: 0x24a30018  addiu       $v1, $a1, 0x18
    ctx->pc = 0x3cef4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
label_3cef50:
    // 0x3cef50: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cef50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cef54:
    // 0x3cef54: 0x2c620019  sltiu       $v0, $v1, 0x19
    ctx->pc = 0x3cef54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
label_3cef58:
    // 0x3cef58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cef58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cef5c:
    // 0x3cef5c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_3cef60:
    if (ctx->pc == 0x3CEF60u) {
        ctx->pc = 0x3CEF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEF5Cu;
        // 0x3cef60: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEF64u;
        goto label_3cef64;
    }
    ctx->pc = 0x3CEF5Cu;
    {
        const bool branch_taken_0x3cef5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEF5Cu;
        // 0x3cef60: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cef5c) {
            ctx->pc = 0x3CEFE0u;
            goto label_3cefe0;
        }
    }
    ctx->pc = 0x3CEF64u;
label_3cef64:
    // 0x3cef64: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3cef64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3cef68:
    // 0x3cef68: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3cef68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3cef6c:
    // 0x3cef6c: 0x2442b3b0  addiu       $v0, $v0, -0x4C50
    ctx->pc = 0x3cef6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947760));
label_3cef70:
    // 0x3cef70: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3cef70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3cef74:
    // 0x3cef74: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3cef74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3cef78:
    // 0x3cef78: 0x800008  jr          $a0
label_3cef7c:
    if (ctx->pc == 0x3CEF7Cu) {
        ctx->pc = 0x3CEF80u;
        goto label_3cef80;
    }
    ctx->pc = 0x3CEF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3CEF80u: goto label_3cef80;
            case 0x3CEF8Cu: goto label_3cef8c;
            case 0x3CEF98u: goto label_3cef98;
            case 0x3CEFA4u: goto label_3cefa4;
            case 0x3CEFB0u: goto label_3cefb0;
            case 0x3CEFBCu: goto label_3cefbc;
            case 0x3CEFE0u: goto label_3cefe0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEF78u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3CEF80u;
label_3cef80:
    // 0x3cef80: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cef80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cef84:
    // 0x3cef84: 0x1000000f  b           . + 4 + (0xF << 2)
label_3cef88:
    if (ctx->pc == 0x3CEF88u) {
        ctx->pc = 0x3CEF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEF84u;
        // 0x3cef88: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEF8Cu;
        goto label_3cef8c;
    }
    ctx->pc = 0x3CEF84u;
    {
        const bool branch_taken_0x3cef84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEF84u;
        // 0x3cef88: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cef84) {
            ctx->pc = 0x3CEFC4u;
            goto label_3cefc4;
        }
    }
    ctx->pc = 0x3CEF8Cu;
label_3cef8c:
    // 0x3cef8c: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cef8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cef90:
    // 0x3cef90: 0x1000000c  b           . + 4 + (0xC << 2)
label_3cef94:
    if (ctx->pc == 0x3CEF94u) {
        ctx->pc = 0x3CEF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEF90u;
        // 0x3cef94: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEF98u;
        goto label_3cef98;
    }
    ctx->pc = 0x3CEF90u;
    {
        const bool branch_taken_0x3cef90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEF90u;
        // 0x3cef94: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cef90) {
            ctx->pc = 0x3CEFC4u;
            goto label_3cefc4;
        }
    }
    ctx->pc = 0x3CEF98u;
label_3cef98:
    // 0x3cef98: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cef98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cef9c:
    // 0x3cef9c: 0x10000009  b           . + 4 + (0x9 << 2)
label_3cefa0:
    if (ctx->pc == 0x3CEFA0u) {
        ctx->pc = 0x3CEFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEF9Cu;
        // 0x3cefa0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEFA4u;
        goto label_3cefa4;
    }
    ctx->pc = 0x3CEF9Cu;
    {
        const bool branch_taken_0x3cef9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEF9Cu;
        // 0x3cefa0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cef9c) {
            ctx->pc = 0x3CEFC4u;
            goto label_3cefc4;
        }
    }
    ctx->pc = 0x3CEFA4u;
label_3cefa4:
    // 0x3cefa4: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cefa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cefa8:
    // 0x3cefa8: 0x10000006  b           . + 4 + (0x6 << 2)
label_3cefac:
    if (ctx->pc == 0x3CEFACu) {
        ctx->pc = 0x3CEFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEFA8u;
        // 0x3cefac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEFB0u;
        goto label_3cefb0;
    }
    ctx->pc = 0x3CEFA8u;
    {
        const bool branch_taken_0x3cefa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEFA8u;
        // 0x3cefac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cefa8) {
            ctx->pc = 0x3CEFC4u;
            goto label_3cefc4;
        }
    }
    ctx->pc = 0x3CEFB0u;
label_3cefb0:
    // 0x3cefb0: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cefb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cefb4:
    // 0x3cefb4: 0x10000003  b           . + 4 + (0x3 << 2)
label_3cefb8:
    if (ctx->pc == 0x3CEFB8u) {
        ctx->pc = 0x3CEFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEFB4u;
        // 0x3cefb8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEFBCu;
        goto label_3cefbc;
    }
    ctx->pc = 0x3CEFB4u;
    {
        const bool branch_taken_0x3cefb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEFB4u;
        // 0x3cefb8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cefb4) {
            ctx->pc = 0x3CEFC4u;
            goto label_3cefc4;
        }
    }
    ctx->pc = 0x3CEFBCu;
label_3cefbc:
    // 0x3cefbc: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cefbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cefc0:
    // 0x3cefc0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3cefc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cefc4:
    // 0x3cefc4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cefc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cefc8:
    // 0x3cefc8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cefc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cefcc:
    // 0x3cefcc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cefccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cefd0:
    // 0x3cefd0: 0x60f809  jalr        $v1
label_3cefd4:
    if (ctx->pc == 0x3CEFD4u) {
        ctx->pc = 0x3CEFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEFD0u;
        // 0x3cefd4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEFD8u;
        goto label_3cefd8;
    }
    ctx->pc = 0x3CEFD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CEFD8u);
        ctx->pc = 0x3CEFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEFD0u;
        // 0x3cefd4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEFD0u, 0x3CEFD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CEFD8u;
label_3cefd8:
    // 0x3cefd8: 0x10000009  b           . + 4 + (0x9 << 2)
label_3cefdc:
    if (ctx->pc == 0x3CEFDCu) {
        ctx->pc = 0x3CEFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEFD8u;
        // 0x3cefdc: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEFE0u;
        goto label_3cefe0;
    }
    ctx->pc = 0x3CEFD8u;
    {
        const bool branch_taken_0x3cefd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEFD8u;
        // 0x3cefdc: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cefd8) {
            ctx->pc = 0x3CF000u;
            goto label_3cf000;
        }
    }
    ctx->pc = 0x3CEFE0u;
label_3cefe0:
    // 0x3cefe0: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cefe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cefe4:
    // 0x3cefe4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cefe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cefe8:
    // 0x3cefe8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cefe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cefec:
    // 0x3cefec: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cefecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ceff0:
    // 0x3ceff0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ceff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ceff4:
    // 0x3ceff4: 0x60f809  jalr        $v1
label_3ceff8:
    if (ctx->pc == 0x3CEFF8u) {
        ctx->pc = 0x3CEFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEFF4u;
        // 0x3ceff8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEFFCu;
        goto label_3ceffc;
    }
    ctx->pc = 0x3CEFF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CEFFCu);
        ctx->pc = 0x3CEFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEFF4u;
        // 0x3ceff8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEFF4u, 0x3CEFFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CEFFCu;
label_3ceffc:
    // 0x3ceffc: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3ceffcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3cf000:
    // 0x3cf000: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cf000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cf004:
    // 0x3cf004: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cf008:
    // 0x3cf008: 0x3e00008  jr          $ra
label_3cf00c:
    if (ctx->pc == 0x3CF00Cu) {
        ctx->pc = 0x3CF00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF008u;
        // 0x3cf00c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF010u;
        goto label_fallthrough_0x3cf008;
    }
    ctx->pc = 0x3CF008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF008u;
        // 0x3cf00c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cf008:
    ctx->pc = 0x3CF010u;
}
