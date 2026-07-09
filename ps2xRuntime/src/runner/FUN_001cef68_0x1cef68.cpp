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

// Function: FUN_001cef68
// Address: 0x1cef68 - 0x1cf250
void FUN_001cef68_0x1cef68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001cef68_0x1cef68");
#endif

    switch (ctx->pc) {
        case 0x1cefb4u: goto label_1cefb4;
        case 0x1ceff0u: goto label_1ceff0;
        case 0x1cf008u: goto label_1cf008;
        case 0x1cf028u: goto label_1cf028;
        case 0x1cf0f8u: goto label_1cf0f8;
        case 0x1cf110u: goto label_1cf110;
        default: break;
    }

    ctx->pc = 0x1cef68u;

    // 0x1cef68: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x1cef68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x1cef6c: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x1cef6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x1cef70: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x1cef70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x1cef74: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1cef74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cef78: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x1cef78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x1cef7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1cef7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cef80: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x1cef80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x1cef84: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x1cef84u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cef88: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cef88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cef8c: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x1cef8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x1cef90: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x1cef90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x1cef94: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x1cef94u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cef98: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x1cef98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x1cef9c: 0x24a54ca0  addiu       $a1, $a1, 0x4CA0
    ctx->pc = 0x1cef9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19616));
    // 0x1cefa0: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x1cefa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x1cefa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cefa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cefa8: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x1cefa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x1cefac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CEFACu;
    SET_GPR_U32(ctx, 31, 0x1CEFB4u);
    ctx->pc = 0x1CEFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEFACu;
    // 0x1cefb0: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CEFACu, 0x1CEFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEFB4u;
label_1cefb4:
    // 0x1cefb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cefb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cefb8: 0x1600009a  bnez        $s0, . + 4 + (0x9A << 2)
    ctx->pc = 0x1CEFB8u;
    {
        const bool branch_taken_0x1cefb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CEFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEFB8u;
        // 0x1cefbc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cefb8) {
            ctx->pc = 0x1CF224u;
            goto label_1cf224;
        }
    }
    ctx->pc = 0x1CEFC0u;
    // 0x1cefc0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1cefc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1cefc4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cefc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cefc8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1cefc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1cefcc: 0x24a54dc8  addiu       $a1, $a1, 0x4DC8
    ctx->pc = 0x1cefccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19912));
    // 0x1cefd0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1cefd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1cefd4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1cefd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cefd8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1cefd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1cefdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cefdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cefe0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1cefe0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1cefe4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1cefe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cefe8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CEFE8u;
    SET_GPR_U32(ctx, 31, 0x1CEFF0u);
    ctx->pc = 0x1CEFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEFE8u;
    // 0x1cefec: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CEFE8u, 0x1CEFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEFF0u;
label_1ceff0:
    // 0x1ceff0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ceff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceff4: 0x1600002f  bnez        $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1CEFF4u;
    {
        const bool branch_taken_0x1ceff4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CEFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEFF4u;
        // 0x1ceff8: 0x3c140012  lui         $s4, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ceff4) {
            ctx->pc = 0x1CF0B4u;
            goto label_1cf0b4;
        }
    }
    ctx->pc = 0x1CEFFCu;
    // 0x1ceffc: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x1ceffcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cf000: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x1cf000u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1cf004: 0x27b10070  addiu       $s1, $sp, 0x70
    ctx->pc = 0x1cf004u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_1cf008:
    // 0x1cf008: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cf008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf00c: 0x26854e08  addiu       $a1, $s4, 0x4E08
    ctx->pc = 0x1cf00cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 19976));
    // 0x1cf010: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1cf010u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf014: 0x27a700a4  addiu       $a3, $sp, 0xA4
    ctx->pc = 0x1cf014u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1cf018: 0x27a800a8  addiu       $t0, $sp, 0xA8
    ctx->pc = 0x1cf018u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1cf01c: 0x27a900ac  addiu       $t1, $sp, 0xAC
    ctx->pc = 0x1cf01cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1cf020: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CF020u;
    SET_GPR_U32(ctx, 31, 0x1CF028u);
    ctx->pc = 0x1CF024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF020u;
    // 0x1cf024: 0x27aa00b0  addiu       $t2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CF020u, 0x1CF028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF028u;
label_1cf028:
    // 0x1cf028: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cf028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf02c: 0x16000021  bnez        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1CF02Cu;
    {
        const bool branch_taken_0x1cf02c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CF030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF02Cu;
        // 0x1cf030: 0x8fa400a0  lw          $a0, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf02c) {
            ctx->pc = 0x1CF0B4u;
            goto label_1cf0b4;
        }
    }
    ctx->pc = 0x1CF034u;
    // 0x1cf034: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x1cf034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1cf038: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x1cf038u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1cf03c: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x1cf03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1cf040: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1cf040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1cf044: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CF044u;
    {
        const bool branch_taken_0x1cf044 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf044) {
            ctx->pc = 0x1CF048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CF044u;
            // 0x1cf048: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CF04Cu;
            goto label_1cf04c;
        }
    }
    ctx->pc = 0x1CF04Cu;
label_1cf04c:
    // 0x1cf04c: 0x64001b  divu        $zero, $v1, $a0
    ctx->pc = 0x1cf04cu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1cf050: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1cf050u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1cf054: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1cf054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1cf058: 0x1812  mflo        $v1
    ctx->pc = 0x1cf058u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1cf05c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1cf05cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1cf060: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x1cf060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1cf064: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x1cf064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1cf068: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x1cf068u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1cf06c: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x1cf06cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1cf070: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1cf070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1cf074: 0x64001b  divu        $zero, $v1, $a0
    ctx->pc = 0x1cf074u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1cf078: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1cf078u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1cf07c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1cf07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1cf080: 0x1812  mflo        $v1
    ctx->pc = 0x1cf080u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1cf084: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1cf084u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1cf088: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x1cf088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1cf08c: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x1cf08cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1cf090: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x1cf090u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1cf094: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x1cf094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1cf098: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1cf098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1cf09c: 0x64001b  divu        $zero, $v1, $a0
    ctx->pc = 0x1cf09cu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1cf0a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1cf0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1cf0a4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1cf0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1cf0a8: 0x1812  mflo        $v1
    ctx->pc = 0x1cf0a8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1cf0ac: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x1CF0ACu;
    {
        const bool branch_taken_0x1cf0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF0ACu;
        // 0x1cf0b0: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf0ac) {
            ctx->pc = 0x1CF008u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cf008;
        }
    }
    ctx->pc = 0x1CF0B4u;
label_1cf0b4:
    // 0x1cf0b4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CF0B4u;
    {
        const bool branch_taken_0x1cf0b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF0B4u;
        // 0x1cf0b8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf0b4) {
            ctx->pc = 0x1CF0D8u;
            goto label_1cf0d8;
        }
    }
    ctx->pc = 0x1CF0BCu;
    // 0x1cf0bc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1cf0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1cf0c0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CF0C0u;
    {
        const bool branch_taken_0x1cf0c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CF0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF0C0u;
        // 0x1cf0c4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf0c0) {
            ctx->pc = 0x1CF0D8u;
            goto label_1cf0d8;
        }
    }
    ctx->pc = 0x1CF0C8u;
    // 0x1cf0c8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF0C8u;
    {
        const bool branch_taken_0x1cf0c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CF0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF0C8u;
        // 0x1cf0cc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf0c8) {
            ctx->pc = 0x1CF0D8u;
            goto label_1cf0d8;
        }
    }
    ctx->pc = 0x1CF0D0u;
    // 0x1cf0d0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF0D0u;
    {
        const bool branch_taken_0x1cf0d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CF0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF0D0u;
        // 0x1cf0d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf0d0) {
            ctx->pc = 0x1CF0E0u;
            goto label_1cf0e0;
        }
    }
    ctx->pc = 0x1CF0D8u;
label_1cf0d8:
    // 0x1cf0d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cf0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf0dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cf0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cf0e0:
    // 0x1cf0e0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CF0E0u;
    {
        const bool branch_taken_0x1cf0e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CF0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF0E0u;
        // 0x1cf0e4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf0e0) {
            ctx->pc = 0x1CF100u;
            goto label_1cf100;
        }
    }
    ctx->pc = 0x1CF0E8u;
    // 0x1cf0e8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CF0E8u;
    {
        const bool branch_taken_0x1cf0e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF0E8u;
        // 0x1cf0ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf0e8) {
            ctx->pc = 0x1CF110u;
            goto label_1cf110;
        }
    }
    ctx->pc = 0x1CF0F0u;
    // 0x1cf0f0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CF0F0u;
    SET_GPR_U32(ctx, 31, 0x1CF0F8u);
    ctx->pc = 0x1CF0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF0F0u;
    // 0x1cf0f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CF0F0u, 0x1CF0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF0F8u;
label_1cf0f8:
    // 0x1cf0f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CF0F8u;
    {
        const bool branch_taken_0x1cf0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF0F8u;
        // 0x1cf0fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf0f8) {
            ctx->pc = 0x1CF110u;
            goto label_1cf110;
        }
    }
    ctx->pc = 0x1CF100u;
label_1cf100:
    // 0x1cf100: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF100u;
    {
        const bool branch_taken_0x1cf100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf100) {
            ctx->pc = 0x1CF110u;
            goto label_1cf110;
        }
    }
    ctx->pc = 0x1CF108u;
    // 0x1cf108: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CF108u;
    SET_GPR_U32(ctx, 31, 0x1CF110u);
    ctx->pc = 0x1CF10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF108u;
    // 0x1cf10c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CF108u, 0x1CF110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF110u;
label_1cf110:
    // 0x1cf110: 0x16000044  bnez        $s0, . + 4 + (0x44 << 2)
    ctx->pc = 0x1CF110u;
    {
        const bool branch_taken_0x1cf110 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CF114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF110u;
        // 0x1cf114: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf110) {
            ctx->pc = 0x1CF224u;
            goto label_1cf224;
        }
    }
    ctx->pc = 0x1CF118u;
    // 0x1cf118: 0x12a00015  beqz        $s5, . + 4 + (0x15 << 2)
    ctx->pc = 0x1CF118u;
    {
        const bool branch_taken_0x1cf118 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf118) {
            ctx->pc = 0x1CF170u;
            goto label_1cf170;
        }
    }
    ctx->pc = 0x1CF120u;
    // 0x1cf120: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x1cf120u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1cf124: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x1cf124u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1cf128: 0x6ba3001f  ldl         $v1, 0x1F($sp)
    ctx->pc = 0x1cf128u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1cf12c: 0x6fa30018  ldr         $v1, 0x18($sp)
    ctx->pc = 0x1cf12cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1cf130: 0x6ba40027  ldl         $a0, 0x27($sp)
    ctx->pc = 0x1cf130u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x1cf134: 0x6fa40020  ldr         $a0, 0x20($sp)
    ctx->pc = 0x1cf134u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x1cf138: 0x6ba5002f  ldl         $a1, 0x2F($sp)
    ctx->pc = 0x1cf138u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x1cf13c: 0x6fa50028  ldr         $a1, 0x28($sp)
    ctx->pc = 0x1cf13cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x1cf140: 0xb2a20007  sdl         $v0, 0x7($s5)
    ctx->pc = 0x1cf140u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf144: 0xb6a20000  sdr         $v0, 0x0($s5)
    ctx->pc = 0x1cf144u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf148: 0xb2a3000f  sdl         $v1, 0xF($s5)
    ctx->pc = 0x1cf148u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf14c: 0xb6a30008  sdr         $v1, 0x8($s5)
    ctx->pc = 0x1cf14cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf150: 0xb2a40017  sdl         $a0, 0x17($s5)
    ctx->pc = 0x1cf150u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf154: 0xb6a40010  sdr         $a0, 0x10($s5)
    ctx->pc = 0x1cf154u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf158: 0xb2a5001f  sdl         $a1, 0x1F($s5)
    ctx->pc = 0x1cf158u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf15c: 0xb6a50018  sdr         $a1, 0x18($s5)
    ctx->pc = 0x1cf15cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf160: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x1cf160u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1cf164: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x1cf164u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1cf168: 0xb2a20027  sdl         $v0, 0x27($s5)
    ctx->pc = 0x1cf168u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf16c: 0xb6a20020  sdr         $v0, 0x20($s5)
    ctx->pc = 0x1cf16cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1cf170:
    // 0x1cf170: 0x12c00015  beqz        $s6, . + 4 + (0x15 << 2)
    ctx->pc = 0x1CF170u;
    {
        const bool branch_taken_0x1cf170 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf170) {
            ctx->pc = 0x1CF1C8u;
            goto label_1cf1c8;
        }
    }
    ctx->pc = 0x1CF178u;
    // 0x1cf178: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x1cf178u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1cf17c: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x1cf17cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1cf180: 0x6ba3004f  ldl         $v1, 0x4F($sp)
    ctx->pc = 0x1cf180u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1cf184: 0x6fa30048  ldr         $v1, 0x48($sp)
    ctx->pc = 0x1cf184u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1cf188: 0x6ba40057  ldl         $a0, 0x57($sp)
    ctx->pc = 0x1cf188u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x1cf18c: 0x6fa40050  ldr         $a0, 0x50($sp)
    ctx->pc = 0x1cf18cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x1cf190: 0x6ba5005f  ldl         $a1, 0x5F($sp)
    ctx->pc = 0x1cf190u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 95); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x1cf194: 0x6fa50058  ldr         $a1, 0x58($sp)
    ctx->pc = 0x1cf194u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 88); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x1cf198: 0xb2c20007  sdl         $v0, 0x7($s6)
    ctx->pc = 0x1cf198u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf19c: 0xb6c20000  sdr         $v0, 0x0($s6)
    ctx->pc = 0x1cf19cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf1a0: 0xb2c3000f  sdl         $v1, 0xF($s6)
    ctx->pc = 0x1cf1a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf1a4: 0xb6c30008  sdr         $v1, 0x8($s6)
    ctx->pc = 0x1cf1a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf1a8: 0xb2c40017  sdl         $a0, 0x17($s6)
    ctx->pc = 0x1cf1a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf1ac: 0xb6c40010  sdr         $a0, 0x10($s6)
    ctx->pc = 0x1cf1acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf1b0: 0xb2c5001f  sdl         $a1, 0x1F($s6)
    ctx->pc = 0x1cf1b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf1b4: 0xb6c50018  sdr         $a1, 0x18($s6)
    ctx->pc = 0x1cf1b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf1b8: 0x6ba20067  ldl         $v0, 0x67($sp)
    ctx->pc = 0x1cf1b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1cf1bc: 0x6fa20060  ldr         $v0, 0x60($sp)
    ctx->pc = 0x1cf1bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1cf1c0: 0xb2c20027  sdl         $v0, 0x27($s6)
    ctx->pc = 0x1cf1c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf1c4: 0xb6c20020  sdr         $v0, 0x20($s6)
    ctx->pc = 0x1cf1c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1cf1c8:
    // 0x1cf1c8: 0x12e00016  beqz        $s7, . + 4 + (0x16 << 2)
    ctx->pc = 0x1CF1C8u;
    {
        const bool branch_taken_0x1cf1c8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF1C8u;
        // 0x1cf1cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf1c8) {
            ctx->pc = 0x1CF224u;
            goto label_1cf224;
        }
    }
    ctx->pc = 0x1CF1D0u;
    // 0x1cf1d0: 0x6ba20077  ldl         $v0, 0x77($sp)
    ctx->pc = 0x1cf1d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1cf1d4: 0x6fa20070  ldr         $v0, 0x70($sp)
    ctx->pc = 0x1cf1d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1cf1d8: 0x6ba3007f  ldl         $v1, 0x7F($sp)
    ctx->pc = 0x1cf1d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 127); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1cf1dc: 0x6fa30078  ldr         $v1, 0x78($sp)
    ctx->pc = 0x1cf1dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 120); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1cf1e0: 0x6ba40087  ldl         $a0, 0x87($sp)
    ctx->pc = 0x1cf1e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x1cf1e4: 0x6fa40080  ldr         $a0, 0x80($sp)
    ctx->pc = 0x1cf1e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x1cf1e8: 0x6ba5008f  ldl         $a1, 0x8F($sp)
    ctx->pc = 0x1cf1e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 143); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x1cf1ec: 0x6fa50088  ldr         $a1, 0x88($sp)
    ctx->pc = 0x1cf1ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 136); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x1cf1f0: 0xb2e20007  sdl         $v0, 0x7($s7)
    ctx->pc = 0x1cf1f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf1f4: 0xb6e20000  sdr         $v0, 0x0($s7)
    ctx->pc = 0x1cf1f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf1f8: 0xb2e3000f  sdl         $v1, 0xF($s7)
    ctx->pc = 0x1cf1f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf1fc: 0xb6e30008  sdr         $v1, 0x8($s7)
    ctx->pc = 0x1cf1fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf200: 0xb2e40017  sdl         $a0, 0x17($s7)
    ctx->pc = 0x1cf200u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf204: 0xb6e40010  sdr         $a0, 0x10($s7)
    ctx->pc = 0x1cf204u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf208: 0xb2e5001f  sdl         $a1, 0x1F($s7)
    ctx->pc = 0x1cf208u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf20c: 0xb6e50018  sdr         $a1, 0x18($s7)
    ctx->pc = 0x1cf20cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf210: 0x6ba20097  ldl         $v0, 0x97($sp)
    ctx->pc = 0x1cf210u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1cf214: 0x6fa20090  ldr         $v0, 0x90($sp)
    ctx->pc = 0x1cf214u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1cf218: 0xb2e20027  sdl         $v0, 0x27($s7)
    ctx->pc = 0x1cf218u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf21c: 0xb6e20020  sdr         $v0, 0x20($s7)
    ctx->pc = 0x1cf21cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf220: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1cf220u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1cf224:
    // 0x1cf224: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x1cf224u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1cf228: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x1cf228u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1cf22c: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x1cf22cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1cf230: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x1cf230u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1cf234: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x1cf234u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1cf238: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x1cf238u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1cf23c: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x1cf23cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1cf240: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x1cf240u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1cf244: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x1cf244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1cf248: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CF24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF248u;
        // 0x1cf24c: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF250u;
}
