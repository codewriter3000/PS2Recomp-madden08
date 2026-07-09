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

// Function: FUN_002aacc0
// Address: 0x2aacc0 - 0x2aaf70
void FUN_002aacc0_0x2aacc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002aacc0_0x2aacc0");
#endif

    switch (ctx->pc) {
        case 0x2aad54u: goto label_2aad54;
        case 0x2aad6cu: goto label_2aad6c;
        case 0x2aad80u: goto label_2aad80;
        case 0x2aad8cu: goto label_2aad8c;
        case 0x2aada8u: goto label_2aada8;
        case 0x2aadd4u: goto label_2aadd4;
        case 0x2aadf4u: goto label_2aadf4;
        case 0x2aae24u: goto label_2aae24;
        case 0x2aae48u: goto label_2aae48;
        case 0x2aaeb0u: goto label_2aaeb0;
        case 0x2aaedcu: goto label_2aaedc;
        case 0x2aaef4u: goto label_2aaef4;
        case 0x2aaf0cu: goto label_2aaf0c;
        case 0x2aaf1cu: goto label_2aaf1c;
        case 0x2aaf2cu: goto label_2aaf2c;
        case 0x2aaf3cu: goto label_2aaf3c;
        default: break;
    }

    ctx->pc = 0x2aacc0u;

    // 0x2aacc0: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x2aacc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x2aacc4: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x2aacc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2aacc8: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x2aacc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x2aaccc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2aacccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2aacd0: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x2aacd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x2aacd4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2aacd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aacd8: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x2aacd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x2aacdc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2aacdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aace0: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x2aace0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x2aace4: 0x241301ff  addiu       $s3, $zero, 0x1FF
    ctx->pc = 0x2aace4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2aace8: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x2aace8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
    // 0x2aacec: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x2aacecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aacf0: 0xafa7012c  sw          $a3, 0x12C($sp)
    ctx->pc = 0x2aacf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 7));
    // 0x2aacf4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2aacf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aacf8: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x2aacf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x2aacfc: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x2aacfcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aad00: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x2aad00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x2aad04: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x2aad04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x2aad08: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x2aad08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x2aad0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2aad0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aad10: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x2aad10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
    // 0x2aad14: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2aad14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2aad18: 0xafb30128  sw          $s3, 0x128($sp)
    ctx->pc = 0x2aad18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 19));
    // 0x2aad1c: 0x241001ff  addiu       $s0, $zero, 0x1FF
    ctx->pc = 0x2aad1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2aad20: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x2aad20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x2aad24: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2aad24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aad28: 0xafa90130  sw          $t1, 0x130($sp)
    ctx->pc = 0x2aad28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 9));
    // 0x2aad2c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x2aad2cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aad30: 0xafaa0134  sw          $t2, 0x134($sp)
    ctx->pc = 0x2aad30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 10));
    // 0x2aad34: 0xafab0138  sw          $t3, 0x138($sp)
    ctx->pc = 0x2aad34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 11));
    // 0x2aad38: 0xafa20124  sw          $v0, 0x124($sp)
    ctx->pc = 0x2aad38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 2));
    // 0x2aad3c: 0xafa30114  sw          $v1, 0x114($sp)
    ctx->pc = 0x2aad3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 3));
    // 0x2aad40: 0xafa00110  sw          $zero, 0x110($sp)
    ctx->pc = 0x2aad40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
    // 0x2aad44: 0xafa00118  sw          $zero, 0x118($sp)
    ctx->pc = 0x2aad44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 0));
    // 0x2aad48: 0xafa0011c  sw          $zero, 0x11C($sp)
    ctx->pc = 0x2aad48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 0));
    // 0x2aad4c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x2AAD4Cu;
    SET_GPR_U32(ctx, 31, 0x2AAD54u);
    ctx->pc = 0x2AAD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAD4Cu;
    // 0x2aad50: 0xafa00120  sw          $zero, 0x120($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x2AAD4Cu, 0x2AAD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAD54u;
label_2aad54:
    // 0x2aad54: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2aad54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2aad58: 0x24050062  addiu       $a1, $zero, 0x62
    ctx->pc = 0x2aad58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x2aad5c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2aad5cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aad60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2aad60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aad64: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x2AAD64u;
    SET_GPR_U32(ctx, 31, 0x2AAD6Cu);
    ctx->pc = 0x2AAD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAD64u;
    // 0x2aad68: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x2AAD64u, 0x2AAD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAD6Cu;
label_2aad6c:
    // 0x2aad6c: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x2aad6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x2aad70: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x2aad70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x2aad74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2aad74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aad78: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x2AAD78u;
    SET_GPR_U32(ctx, 31, 0x2AAD80u);
    ctx->pc = 0x2AAD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAD78u;
    // 0x2aad7c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x2AAD78u, 0x2AAD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAD80u;
label_2aad80:
    // 0x2aad80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2aad80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aad84: 0xc0aa9ec  jal         func_2AA7B0
    ctx->pc = 0x2AAD84u;
    SET_GPR_U32(ctx, 31, 0x2AAD8Cu);
    ctx->pc = 0x2AAD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAD84u;
    // 0x2aad88: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA7B0u, 0x2AAD84u, 0x2AAD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAD8Cu;
label_2aad8c:
    // 0x2aad8c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2aad8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aad90: 0x1270005e  beq         $s3, $s0, . + 4 + (0x5E << 2)
    ctx->pc = 0x2AAD90u;
    {
        const bool branch_taken_0x2aad90 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 16));
        ctx->pc = 0x2AAD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAD90u;
        // 0x2aad94: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aad90) {
            ctx->pc = 0x2AAF0Cu;
            goto label_2aaf0c;
        }
    }
    ctx->pc = 0x2AAD98u;
    // 0x2aad98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aad98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aad9c: 0x24a5f770  addiu       $a1, $a1, -0x890
    ctx->pc = 0x2aad9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965104));
    // 0x2aada0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AADA0u;
    SET_GPR_U32(ctx, 31, 0x2AADA8u);
    ctx->pc = 0x2AADA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AADA0u;
    // 0x2aada4: 0x27a60110  addiu       $a2, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AADA0u, 0x2AADA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AADA8u;
label_2aada8:
    // 0x2aada8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2aada8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aadac: 0x1600002e  bnez        $s0, . + 4 + (0x2E << 2)
    ctx->pc = 0x2AADACu;
    {
        const bool branch_taken_0x2aadac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AADACu;
        // 0x2aadb0: 0x8fa20110  lw          $v0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aadac) {
            ctx->pc = 0x2AAE68u;
            goto label_2aae68;
        }
    }
    ctx->pc = 0x2AADB4u;
    // 0x2aadb4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2aadb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2aadb8: 0x24a5f798  addiu       $a1, $a1, -0x868
    ctx->pc = 0x2aadb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965144));
    // 0x2aadbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aadbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aadc0: 0x56a023  subu        $s4, $v0, $s6
    ctx->pc = 0x2aadc0u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x2aadc4: 0x27a60114  addiu       $a2, $sp, 0x114
    ctx->pc = 0x2aadc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x2aadc8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2aadc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aadcc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AADCCu;
    SET_GPR_U32(ctx, 31, 0x2AADD4u);
    ctx->pc = 0x2AADD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AADCCu;
    // 0x2aadd0: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AADCCu, 0x2AADD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AADD4u;
label_2aadd4:
    // 0x2aadd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2aadd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aadd8: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2AADD8u;
    {
        const bool branch_taken_0x2aadd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AADD8u;
        // 0x2aaddc: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aadd8) {
            ctx->pc = 0x2AAE68u;
            goto label_2aae68;
        }
    }
    ctx->pc = 0x2AADE0u;
    // 0x2aade0: 0x8fa70114  lw          $a3, 0x114($sp)
    ctx->pc = 0x2aade0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x2aade4: 0x24a5f5e0  addiu       $a1, $a1, -0xA20
    ctx->pc = 0x2aade4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964704));
    // 0x2aade8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aade8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aadec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AADECu;
    SET_GPR_U32(ctx, 31, 0x2AADF4u);
    ctx->pc = 0x2AADF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AADECu;
    // 0x2aadf0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AADECu, 0x2AADF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AADF4u;
label_2aadf4:
    // 0x2aadf4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2aadf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aadf8: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2AADF8u;
    {
        const bool branch_taken_0x2aadf8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AADFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AADF8u;
        // 0x2aadfc: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aadf8) {
            ctx->pc = 0x2AAE68u;
            goto label_2aae68;
        }
    }
    ctx->pc = 0x2AAE00u;
    // 0x2aae00: 0x8faa0114  lw          $t2, 0x114($sp)
    ctx->pc = 0x2aae00u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x2aae04: 0x24a5f7e0  addiu       $a1, $a1, -0x820
    ctx->pc = 0x2aae04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965216));
    // 0x2aae08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aae08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aae0c: 0x27a60118  addiu       $a2, $sp, 0x118
    ctx->pc = 0x2aae0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x2aae10: 0x27a7011c  addiu       $a3, $sp, 0x11C
    ctx->pc = 0x2aae10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x2aae14: 0x27a80120  addiu       $t0, $sp, 0x120
    ctx->pc = 0x2aae14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x2aae18: 0x27a90124  addiu       $t1, $sp, 0x124
    ctx->pc = 0x2aae18u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x2aae1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AAE1Cu;
    SET_GPR_U32(ctx, 31, 0x2AAE24u);
    ctx->pc = 0x2AAE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAE1Cu;
    // 0x2aae20: 0x280582d  daddu       $t3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AAE1Cu, 0x2AAE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAE24u;
label_2aae24:
    // 0x2aae24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2aae24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aae28: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x2AAE28u;
    {
        const bool branch_taken_0x2aae28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AAE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAE28u;
        // 0x2aae2c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aae28) {
            ctx->pc = 0x2AAE68u;
            goto label_2aae68;
        }
    }
    ctx->pc = 0x2AAE30u;
    // 0x2aae30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aae30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aae34: 0x24a5f858  addiu       $a1, $a1, -0x7A8
    ctx->pc = 0x2aae34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965336));
    // 0x2aae38: 0x27a60128  addiu       $a2, $sp, 0x128
    ctx->pc = 0x2aae38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x2aae3c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2aae3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aae40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AAE40u;
    SET_GPR_U32(ctx, 31, 0x2AAE48u);
    ctx->pc = 0x2AAE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAE40u;
    // 0x2aae44: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AAE40u, 0x2AAE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAE48u;
label_2aae48:
    // 0x2aae48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2aae48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aae4c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AAE4Cu;
    {
        const bool branch_taken_0x2aae4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AAE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAE4Cu;
        // 0x2aae50: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aae4c) {
            ctx->pc = 0x2AAE64u;
            goto label_2aae64;
        }
    }
    ctx->pc = 0x2AAE54u;
    // 0x2aae54: 0x8fa20128  lw          $v0, 0x128($sp)
    ctx->pc = 0x2aae54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x2aae58: 0x10530003  beq         $v0, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AAE58u;
    {
        const bool branch_taken_0x2aae58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x2AAE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAE58u;
        // 0x2aae5c: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aae58) {
            ctx->pc = 0x2AAE68u;
            goto label_2aae68;
        }
    }
    ctx->pc = 0x2AAE60u;
    // 0x2aae60: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x2aae60u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2aae64:
    // 0x2aae64: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2aae64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2aae68:
    // 0x2aae68: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2AAE68u;
    {
        const bool branch_taken_0x2aae68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AAE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAE68u;
        // 0x2aae6c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aae68) {
            ctx->pc = 0x2AAE8Cu;
            goto label_2aae8c;
        }
    }
    ctx->pc = 0x2AAE70u;
    // 0x2aae70: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2aae70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2aae74: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AAE74u;
    {
        const bool branch_taken_0x2aae74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AAE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAE74u;
        // 0x2aae78: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aae74) {
            ctx->pc = 0x2AAE8Cu;
            goto label_2aae8c;
        }
    }
    ctx->pc = 0x2AAE7Cu;
    // 0x2aae7c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AAE7Cu;
    {
        const bool branch_taken_0x2aae7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AAE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAE7Cu;
        // 0x2aae80: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aae7c) {
            ctx->pc = 0x2AAE8Cu;
            goto label_2aae8c;
        }
    }
    ctx->pc = 0x2AAE84u;
    // 0x2aae84: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AAE84u;
    {
        const bool branch_taken_0x2aae84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2AAE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAE84u;
        // 0x2aae88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aae84) {
            ctx->pc = 0x2AAE94u;
            goto label_2aae94;
        }
    }
    ctx->pc = 0x2AAE8Cu;
label_2aae8c:
    // 0x2aae8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2aae8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2aae90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2aae90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2aae94:
    // 0x2aae94: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AAE94u;
    {
        const bool branch_taken_0x2aae94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2AAE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAE94u;
        // 0x2aae98: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aae94) {
            ctx->pc = 0x2AAEB0u;
            goto label_2aaeb0;
        }
    }
    ctx->pc = 0x2AAE9Cu;
    // 0x2aae9c: 0x268707d7  addiu       $a3, $s4, 0x7D7
    ctx->pc = 0x2aae9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 2007));
    // 0x2aaea0: 0x24c6d848  addiu       $a2, $a2, -0x27B8
    ctx->pc = 0x2aaea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957128));
    // 0x2aaea4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2aaea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aaea8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2AAEA8u;
    SET_GPR_U32(ctx, 31, 0x2AAEB0u);
    ctx->pc = 0x2AAEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAEA8u;
    // 0x2aaeac: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2AAEA8u, 0x2AAEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAEB0u;
label_2aaeb0:
    // 0x2aaeb0: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x2AAEB0u;
    {
        const bool branch_taken_0x2aaeb0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AAEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAEB0u;
        // 0x2aaeb4: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aaeb0) {
            ctx->pc = 0x2AAEE4u;
            goto label_2aaee4;
        }
    }
    ctx->pc = 0x2AAEB8u;
    // 0x2aaeb8: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2aaeb8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2aaebc: 0x8fa80118  lw          $t0, 0x118($sp)
    ctx->pc = 0x2aaebcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x2aaec0: 0x8fa9011c  lw          $t1, 0x11C($sp)
    ctx->pc = 0x2aaec0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x2aaec4: 0x24c6f8a0  addiu       $a2, $a2, -0x760
    ctx->pc = 0x2aaec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965408));
    // 0x2aaec8: 0x8faa0120  lw          $t2, 0x120($sp)
    ctx->pc = 0x2aaec8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2aaecc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2aaeccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aaed0: 0x24050062  addiu       $a1, $zero, 0x62
    ctx->pc = 0x2aaed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x2aaed4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2AAED4u;
    SET_GPR_U32(ctx, 31, 0x2AAEDCu);
    ctx->pc = 0x2AAED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAED4u;
    // 0x2aaed8: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2AAED4u, 0x2AAEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAEDCu;
label_2aaedc:
    // 0x2aaedc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2AAEDCu;
    {
        const bool branch_taken_0x2aaedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aaedc) {
            ctx->pc = 0x2AAEF4u;
            goto label_2aaef4;
        }
    }
    ctx->pc = 0x2AAEE4u;
label_2aaee4:
    // 0x2aaee4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2aaee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aaee8: 0x24a5f8b0  addiu       $a1, $a1, -0x750
    ctx->pc = 0x2aaee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965424));
    // 0x2aaeec: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AAEECu;
    SET_GPR_U32(ctx, 31, 0x2AAEF4u);
    ctx->pc = 0x2AAEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAEECu;
    // 0x2aaef0: 0x24060062  addiu       $a2, $zero, 0x62 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AAEECu, 0x2AAEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAEF4u;
label_2aaef4:
    // 0x2aaef4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AAEF4u;
    {
        const bool branch_taken_0x2aaef4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AAEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAEF4u;
        // 0x2aaef8: 0x8fa4012c  lw          $a0, 0x12C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aaef4) {
            ctx->pc = 0x2AAF10u;
            goto label_2aaf10;
        }
    }
    ctx->pc = 0x2AAEFCu;
    // 0x2aaefc: 0x8fa40124  lw          $a0, 0x124($sp)
    ctx->pc = 0x2aaefcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x2aaf00: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x2aaf00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x2aaf04: 0xc1b8e16  jal         func_6E3858
    ctx->pc = 0x2AAF04u;
    SET_GPR_U32(ctx, 31, 0x2AAF0Cu);
    ctx->pc = 0x2AAF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAF04u;
    // 0x2aaf08: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3858u, 0x2AAF04u, 0x2AAF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAF0Cu;
label_2aaf0c:
    // 0x2aaf0c: 0x8fa4012c  lw          $a0, 0x12C($sp)
    ctx->pc = 0x2aaf0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_2aaf10:
    // 0x2aaf10: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2aaf10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aaf14: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AAF14u;
    SET_GPR_U32(ctx, 31, 0x2AAF1Cu);
    ctx->pc = 0x2AAF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAF14u;
    // 0x2aaf18: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AAF14u, 0x2AAF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAF1Cu;
label_2aaf1c:
    // 0x2aaf1c: 0x8fa40130  lw          $a0, 0x130($sp)
    ctx->pc = 0x2aaf1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2aaf20: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2aaf20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aaf24: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AAF24u;
    SET_GPR_U32(ctx, 31, 0x2AAF2Cu);
    ctx->pc = 0x2AAF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAF24u;
    // 0x2aaf28: 0x8fa60134  lw          $a2, 0x134($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AAF24u, 0x2AAF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAF2Cu;
label_2aaf2c:
    // 0x2aaf2c: 0x8fa40138  lw          $a0, 0x138($sp)
    ctx->pc = 0x2aaf2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x2aaf30: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x2aaf30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x2aaf34: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AAF34u;
    SET_GPR_U32(ctx, 31, 0x2AAF3Cu);
    ctx->pc = 0x2AAF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAF34u;
    // 0x2aaf38: 0x8fa601e0  lw          $a2, 0x1E0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AAF34u, 0x2AAF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAF3Cu;
label_2aaf3c:
    // 0x2aaf3c: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x2aaf3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aaf40: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x2aaf40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x2aaf44: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x2aaf44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x2aaf48: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x2aaf48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2aaf4c: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x2aaf4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2aaf50: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x2aaf50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2aaf54: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x2aaf54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2aaf58: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x2aaf58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2aaf5c: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x2aaf5cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2aaf60: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x2aaf60u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2aaf64: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x2aaf64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2aaf68: 0x3e00008  jr          $ra
    ctx->pc = 0x2AAF68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AAF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAF68u;
        // 0x2aaf6c: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AAF68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AAF70u;
}
