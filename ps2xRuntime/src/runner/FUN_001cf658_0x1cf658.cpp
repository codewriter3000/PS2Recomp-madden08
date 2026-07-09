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

// Function: FUN_001cf658
// Address: 0x1cf658 - 0x1cf940
void FUN_001cf658_0x1cf658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001cf658_0x1cf658");
#endif

    switch (ctx->pc) {
        case 0x1cf6a4u: goto label_1cf6a4;
        case 0x1cf6e0u: goto label_1cf6e0;
        case 0x1cf6f8u: goto label_1cf6f8;
        case 0x1cf718u: goto label_1cf718;
        case 0x1cf7e8u: goto label_1cf7e8;
        case 0x1cf800u: goto label_1cf800;
        default: break;
    }

    ctx->pc = 0x1cf658u;

    // 0x1cf658: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x1cf658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x1cf65c: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x1cf65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x1cf660: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x1cf660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x1cf664: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1cf664u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf668: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x1cf668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x1cf66c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1cf66cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf670: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x1cf670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x1cf674: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x1cf674u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf678: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cf678u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cf67c: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x1cf67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x1cf680: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x1cf680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x1cf684: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x1cf684u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf688: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x1cf688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x1cf68c: 0x24a54ca0  addiu       $a1, $a1, 0x4CA0
    ctx->pc = 0x1cf68cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19616));
    // 0x1cf690: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x1cf690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x1cf694: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cf694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf698: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x1cf698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x1cf69c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CF69Cu;
    SET_GPR_U32(ctx, 31, 0x1CF6A4u);
    ctx->pc = 0x1CF6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF69Cu;
    // 0x1cf6a0: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CF69Cu, 0x1CF6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF6A4u;
label_1cf6a4:
    // 0x1cf6a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cf6a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf6a8: 0x1600009a  bnez        $s0, . + 4 + (0x9A << 2)
    ctx->pc = 0x1CF6A8u;
    {
        const bool branch_taken_0x1cf6a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CF6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF6A8u;
        // 0x1cf6ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf6a8) {
            ctx->pc = 0x1CF914u;
            goto label_1cf914;
        }
    }
    ctx->pc = 0x1CF6B0u;
    // 0x1cf6b0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1cf6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1cf6b4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cf6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cf6b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1cf6b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1cf6bc: 0x24a54dc8  addiu       $a1, $a1, 0x4DC8
    ctx->pc = 0x1cf6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19912));
    // 0x1cf6c0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1cf6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1cf6c4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1cf6c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf6c8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1cf6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1cf6cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cf6ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf6d0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1cf6d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1cf6d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1cf6d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf6d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CF6D8u;
    SET_GPR_U32(ctx, 31, 0x1CF6E0u);
    ctx->pc = 0x1CF6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF6D8u;
    // 0x1cf6dc: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CF6D8u, 0x1CF6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF6E0u;
label_1cf6e0:
    // 0x1cf6e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cf6e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf6e4: 0x1600002f  bnez        $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1CF6E4u;
    {
        const bool branch_taken_0x1cf6e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CF6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF6E4u;
        // 0x1cf6e8: 0x3c140012  lui         $s4, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf6e4) {
            ctx->pc = 0x1CF7A4u;
            goto label_1cf7a4;
        }
    }
    ctx->pc = 0x1CF6ECu;
    // 0x1cf6ec: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x1cf6ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cf6f0: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x1cf6f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1cf6f4: 0x27b10070  addiu       $s1, $sp, 0x70
    ctx->pc = 0x1cf6f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_1cf6f8:
    // 0x1cf6f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cf6f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf6fc: 0x26854ec8  addiu       $a1, $s4, 0x4EC8
    ctx->pc = 0x1cf6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 20168));
    // 0x1cf700: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1cf700u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf704: 0x27a700a4  addiu       $a3, $sp, 0xA4
    ctx->pc = 0x1cf704u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1cf708: 0x27a800a8  addiu       $t0, $sp, 0xA8
    ctx->pc = 0x1cf708u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1cf70c: 0x27a900ac  addiu       $t1, $sp, 0xAC
    ctx->pc = 0x1cf70cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1cf710: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CF710u;
    SET_GPR_U32(ctx, 31, 0x1CF718u);
    ctx->pc = 0x1CF714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF710u;
    // 0x1cf714: 0x27aa00b0  addiu       $t2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CF710u, 0x1CF718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF718u;
label_1cf718:
    // 0x1cf718: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cf718u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf71c: 0x16000021  bnez        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1CF71Cu;
    {
        const bool branch_taken_0x1cf71c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CF720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF71Cu;
        // 0x1cf720: 0x8fa400a0  lw          $a0, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf71c) {
            ctx->pc = 0x1CF7A4u;
            goto label_1cf7a4;
        }
    }
    ctx->pc = 0x1CF724u;
    // 0x1cf724: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x1cf724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1cf728: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x1cf728u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1cf72c: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x1cf72cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1cf730: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1cf730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1cf734: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CF734u;
    {
        const bool branch_taken_0x1cf734 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf734) {
            ctx->pc = 0x1CF738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CF734u;
            // 0x1cf738: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CF73Cu;
            goto label_1cf73c;
        }
    }
    ctx->pc = 0x1CF73Cu;
label_1cf73c:
    // 0x1cf73c: 0x64001b  divu        $zero, $v1, $a0
    ctx->pc = 0x1cf73cu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1cf740: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1cf740u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1cf744: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1cf744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1cf748: 0x1812  mflo        $v1
    ctx->pc = 0x1cf748u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1cf74c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1cf74cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1cf750: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x1cf750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1cf754: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x1cf754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1cf758: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x1cf758u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1cf75c: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x1cf75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1cf760: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1cf760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1cf764: 0x64001b  divu        $zero, $v1, $a0
    ctx->pc = 0x1cf764u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1cf768: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1cf768u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1cf76c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1cf76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1cf770: 0x1812  mflo        $v1
    ctx->pc = 0x1cf770u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1cf774: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1cf774u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1cf778: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x1cf778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1cf77c: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x1cf77cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1cf780: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x1cf780u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1cf784: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x1cf784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1cf788: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1cf788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1cf78c: 0x64001b  divu        $zero, $v1, $a0
    ctx->pc = 0x1cf78cu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1cf790: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1cf790u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1cf794: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1cf794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1cf798: 0x1812  mflo        $v1
    ctx->pc = 0x1cf798u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1cf79c: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x1CF79Cu;
    {
        const bool branch_taken_0x1cf79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF79Cu;
        // 0x1cf7a0: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf79c) {
            ctx->pc = 0x1CF6F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cf6f8;
        }
    }
    ctx->pc = 0x1CF7A4u;
label_1cf7a4:
    // 0x1cf7a4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CF7A4u;
    {
        const bool branch_taken_0x1cf7a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF7A4u;
        // 0x1cf7a8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf7a4) {
            ctx->pc = 0x1CF7C8u;
            goto label_1cf7c8;
        }
    }
    ctx->pc = 0x1CF7ACu;
    // 0x1cf7ac: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1cf7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1cf7b0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CF7B0u;
    {
        const bool branch_taken_0x1cf7b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CF7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF7B0u;
        // 0x1cf7b4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf7b0) {
            ctx->pc = 0x1CF7C8u;
            goto label_1cf7c8;
        }
    }
    ctx->pc = 0x1CF7B8u;
    // 0x1cf7b8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF7B8u;
    {
        const bool branch_taken_0x1cf7b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CF7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF7B8u;
        // 0x1cf7bc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf7b8) {
            ctx->pc = 0x1CF7C8u;
            goto label_1cf7c8;
        }
    }
    ctx->pc = 0x1CF7C0u;
    // 0x1cf7c0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF7C0u;
    {
        const bool branch_taken_0x1cf7c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CF7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF7C0u;
        // 0x1cf7c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf7c0) {
            ctx->pc = 0x1CF7D0u;
            goto label_1cf7d0;
        }
    }
    ctx->pc = 0x1CF7C8u;
label_1cf7c8:
    // 0x1cf7c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cf7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf7cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cf7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cf7d0:
    // 0x1cf7d0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CF7D0u;
    {
        const bool branch_taken_0x1cf7d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CF7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF7D0u;
        // 0x1cf7d4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf7d0) {
            ctx->pc = 0x1CF7F0u;
            goto label_1cf7f0;
        }
    }
    ctx->pc = 0x1CF7D8u;
    // 0x1cf7d8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CF7D8u;
    {
        const bool branch_taken_0x1cf7d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF7D8u;
        // 0x1cf7dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf7d8) {
            ctx->pc = 0x1CF800u;
            goto label_1cf800;
        }
    }
    ctx->pc = 0x1CF7E0u;
    // 0x1cf7e0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CF7E0u;
    SET_GPR_U32(ctx, 31, 0x1CF7E8u);
    ctx->pc = 0x1CF7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF7E0u;
    // 0x1cf7e4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CF7E0u, 0x1CF7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF7E8u;
label_1cf7e8:
    // 0x1cf7e8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CF7E8u;
    {
        const bool branch_taken_0x1cf7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF7E8u;
        // 0x1cf7ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf7e8) {
            ctx->pc = 0x1CF800u;
            goto label_1cf800;
        }
    }
    ctx->pc = 0x1CF7F0u;
label_1cf7f0:
    // 0x1cf7f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF7F0u;
    {
        const bool branch_taken_0x1cf7f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf7f0) {
            ctx->pc = 0x1CF800u;
            goto label_1cf800;
        }
    }
    ctx->pc = 0x1CF7F8u;
    // 0x1cf7f8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CF7F8u;
    SET_GPR_U32(ctx, 31, 0x1CF800u);
    ctx->pc = 0x1CF7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF7F8u;
    // 0x1cf7fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CF7F8u, 0x1CF800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF800u;
label_1cf800:
    // 0x1cf800: 0x16000044  bnez        $s0, . + 4 + (0x44 << 2)
    ctx->pc = 0x1CF800u;
    {
        const bool branch_taken_0x1cf800 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CF804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF800u;
        // 0x1cf804: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf800) {
            ctx->pc = 0x1CF914u;
            goto label_1cf914;
        }
    }
    ctx->pc = 0x1CF808u;
    // 0x1cf808: 0x12a00015  beqz        $s5, . + 4 + (0x15 << 2)
    ctx->pc = 0x1CF808u;
    {
        const bool branch_taken_0x1cf808 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf808) {
            ctx->pc = 0x1CF860u;
            goto label_1cf860;
        }
    }
    ctx->pc = 0x1CF810u;
    // 0x1cf810: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x1cf810u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1cf814: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x1cf814u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1cf818: 0x6ba3001f  ldl         $v1, 0x1F($sp)
    ctx->pc = 0x1cf818u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1cf81c: 0x6fa30018  ldr         $v1, 0x18($sp)
    ctx->pc = 0x1cf81cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1cf820: 0x6ba40027  ldl         $a0, 0x27($sp)
    ctx->pc = 0x1cf820u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x1cf824: 0x6fa40020  ldr         $a0, 0x20($sp)
    ctx->pc = 0x1cf824u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x1cf828: 0x6ba5002f  ldl         $a1, 0x2F($sp)
    ctx->pc = 0x1cf828u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x1cf82c: 0x6fa50028  ldr         $a1, 0x28($sp)
    ctx->pc = 0x1cf82cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x1cf830: 0xb2a20007  sdl         $v0, 0x7($s5)
    ctx->pc = 0x1cf830u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf834: 0xb6a20000  sdr         $v0, 0x0($s5)
    ctx->pc = 0x1cf834u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf838: 0xb2a3000f  sdl         $v1, 0xF($s5)
    ctx->pc = 0x1cf838u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf83c: 0xb6a30008  sdr         $v1, 0x8($s5)
    ctx->pc = 0x1cf83cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf840: 0xb2a40017  sdl         $a0, 0x17($s5)
    ctx->pc = 0x1cf840u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf844: 0xb6a40010  sdr         $a0, 0x10($s5)
    ctx->pc = 0x1cf844u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf848: 0xb2a5001f  sdl         $a1, 0x1F($s5)
    ctx->pc = 0x1cf848u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf84c: 0xb6a50018  sdr         $a1, 0x18($s5)
    ctx->pc = 0x1cf84cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf850: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x1cf850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1cf854: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x1cf854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1cf858: 0xb2a20027  sdl         $v0, 0x27($s5)
    ctx->pc = 0x1cf858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf85c: 0xb6a20020  sdr         $v0, 0x20($s5)
    ctx->pc = 0x1cf85cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1cf860:
    // 0x1cf860: 0x12c00015  beqz        $s6, . + 4 + (0x15 << 2)
    ctx->pc = 0x1CF860u;
    {
        const bool branch_taken_0x1cf860 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf860) {
            ctx->pc = 0x1CF8B8u;
            goto label_1cf8b8;
        }
    }
    ctx->pc = 0x1CF868u;
    // 0x1cf868: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x1cf868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1cf86c: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x1cf86cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1cf870: 0x6ba3004f  ldl         $v1, 0x4F($sp)
    ctx->pc = 0x1cf870u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1cf874: 0x6fa30048  ldr         $v1, 0x48($sp)
    ctx->pc = 0x1cf874u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1cf878: 0x6ba40057  ldl         $a0, 0x57($sp)
    ctx->pc = 0x1cf878u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x1cf87c: 0x6fa40050  ldr         $a0, 0x50($sp)
    ctx->pc = 0x1cf87cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x1cf880: 0x6ba5005f  ldl         $a1, 0x5F($sp)
    ctx->pc = 0x1cf880u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 95); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x1cf884: 0x6fa50058  ldr         $a1, 0x58($sp)
    ctx->pc = 0x1cf884u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 88); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x1cf888: 0xb2c20007  sdl         $v0, 0x7($s6)
    ctx->pc = 0x1cf888u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf88c: 0xb6c20000  sdr         $v0, 0x0($s6)
    ctx->pc = 0x1cf88cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf890: 0xb2c3000f  sdl         $v1, 0xF($s6)
    ctx->pc = 0x1cf890u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf894: 0xb6c30008  sdr         $v1, 0x8($s6)
    ctx->pc = 0x1cf894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf898: 0xb2c40017  sdl         $a0, 0x17($s6)
    ctx->pc = 0x1cf898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf89c: 0xb6c40010  sdr         $a0, 0x10($s6)
    ctx->pc = 0x1cf89cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf8a0: 0xb2c5001f  sdl         $a1, 0x1F($s6)
    ctx->pc = 0x1cf8a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf8a4: 0xb6c50018  sdr         $a1, 0x18($s6)
    ctx->pc = 0x1cf8a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf8a8: 0x6ba20067  ldl         $v0, 0x67($sp)
    ctx->pc = 0x1cf8a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1cf8ac: 0x6fa20060  ldr         $v0, 0x60($sp)
    ctx->pc = 0x1cf8acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1cf8b0: 0xb2c20027  sdl         $v0, 0x27($s6)
    ctx->pc = 0x1cf8b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf8b4: 0xb6c20020  sdr         $v0, 0x20($s6)
    ctx->pc = 0x1cf8b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1cf8b8:
    // 0x1cf8b8: 0x12e00016  beqz        $s7, . + 4 + (0x16 << 2)
    ctx->pc = 0x1CF8B8u;
    {
        const bool branch_taken_0x1cf8b8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF8B8u;
        // 0x1cf8bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf8b8) {
            ctx->pc = 0x1CF914u;
            goto label_1cf914;
        }
    }
    ctx->pc = 0x1CF8C0u;
    // 0x1cf8c0: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x1cf8c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1cf8c4: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x1cf8c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1cf8c8: 0x6ba3004f  ldl         $v1, 0x4F($sp)
    ctx->pc = 0x1cf8c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1cf8cc: 0x6fa30048  ldr         $v1, 0x48($sp)
    ctx->pc = 0x1cf8ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1cf8d0: 0x6ba40057  ldl         $a0, 0x57($sp)
    ctx->pc = 0x1cf8d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x1cf8d4: 0x6fa40050  ldr         $a0, 0x50($sp)
    ctx->pc = 0x1cf8d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x1cf8d8: 0x6ba5005f  ldl         $a1, 0x5F($sp)
    ctx->pc = 0x1cf8d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 95); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x1cf8dc: 0x6fa50058  ldr         $a1, 0x58($sp)
    ctx->pc = 0x1cf8dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 88); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x1cf8e0: 0xb2e20007  sdl         $v0, 0x7($s7)
    ctx->pc = 0x1cf8e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf8e4: 0xb6e20000  sdr         $v0, 0x0($s7)
    ctx->pc = 0x1cf8e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf8e8: 0xb2e3000f  sdl         $v1, 0xF($s7)
    ctx->pc = 0x1cf8e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf8ec: 0xb6e30008  sdr         $v1, 0x8($s7)
    ctx->pc = 0x1cf8ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf8f0: 0xb2e40017  sdl         $a0, 0x17($s7)
    ctx->pc = 0x1cf8f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf8f4: 0xb6e40010  sdr         $a0, 0x10($s7)
    ctx->pc = 0x1cf8f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf8f8: 0xb2e5001f  sdl         $a1, 0x1F($s7)
    ctx->pc = 0x1cf8f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf8fc: 0xb6e50018  sdr         $a1, 0x18($s7)
    ctx->pc = 0x1cf8fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf900: 0x6ba20067  ldl         $v0, 0x67($sp)
    ctx->pc = 0x1cf900u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1cf904: 0x6fa20060  ldr         $v0, 0x60($sp)
    ctx->pc = 0x1cf904u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1cf908: 0xb2e20027  sdl         $v0, 0x27($s7)
    ctx->pc = 0x1cf908u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf90c: 0xb6e20020  sdr         $v0, 0x20($s7)
    ctx->pc = 0x1cf90cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf910: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1cf910u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1cf914:
    // 0x1cf914: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x1cf914u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1cf918: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x1cf918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1cf91c: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x1cf91cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1cf920: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x1cf920u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1cf924: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x1cf924u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1cf928: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x1cf928u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1cf92c: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x1cf92cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1cf930: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x1cf930u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1cf934: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x1cf934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1cf938: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CF93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF938u;
        // 0x1cf93c: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF940u;
}
