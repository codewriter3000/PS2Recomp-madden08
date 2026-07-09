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

// Function: FUN_0058fb20
// Address: 0x58fb20 - 0x58ffa0
void FUN_0058fb20_0x58fb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058fb20_0x58fb20");
#endif

    switch (ctx->pc) {
        case 0x58fb60u: goto label_58fb60;
        case 0x58fb8cu: goto label_58fb8c;
        case 0x58fb98u: goto label_58fb98;
        case 0x58fbe0u: goto label_58fbe0;
        case 0x58fc08u: goto label_58fc08;
        case 0x58fc3cu: goto label_58fc3c;
        case 0x58fc44u: goto label_58fc44;
        case 0x58fc54u: goto label_58fc54;
        case 0x58fc80u: goto label_58fc80;
        case 0x58fc88u: goto label_58fc88;
        case 0x58fc94u: goto label_58fc94;
        case 0x58fca0u: goto label_58fca0;
        case 0x58fcb4u: goto label_58fcb4;
        case 0x58fd60u: goto label_58fd60;
        case 0x58fd8cu: goto label_58fd8c;
        case 0x58fd94u: goto label_58fd94;
        case 0x58fda4u: goto label_58fda4;
        case 0x58fdacu: goto label_58fdac;
        case 0x58fde4u: goto label_58fde4;
        case 0x58fe54u: goto label_58fe54;
        case 0x58fe80u: goto label_58fe80;
        case 0x58fe88u: goto label_58fe88;
        case 0x58fe98u: goto label_58fe98;
        case 0x58fea0u: goto label_58fea0;
        case 0x58fed8u: goto label_58fed8;
        case 0x58feecu: goto label_58feec;
        case 0x58ff18u: goto label_58ff18;
        case 0x58ff20u: goto label_58ff20;
        case 0x58ff30u: goto label_58ff30;
        case 0x58ff38u: goto label_58ff38;
        case 0x58ff70u: goto label_58ff70;
        default: break;
    }

    ctx->pc = 0x58fb20u;

    // 0x58fb20: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x58fb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x58fb24: 0xafa40058  sw          $a0, 0x58($sp)
    ctx->pc = 0x58fb24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
    // 0x58fb28: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x58fb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x58fb2c: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x58fb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x58fb30: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x58fb30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fb34: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x58fb34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x58fb38: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x58fb38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fb3c: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x58fb3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x58fb40: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x58fb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x58fb44: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x58fb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x58fb48: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x58fb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x58fb4c: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x58fb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x58fb50: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x58fb50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x58fb54: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x58fb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x58fb58: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x58FB58u;
    SET_GPR_U32(ctx, 31, 0x58FB60u);
    ctx->pc = 0x58FB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FB58u;
    // 0x58fb5c: 0x8c930264  lw          $s3, 0x264($a0) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 612)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x58FB58u, 0x58FB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FB60u;
label_58fb60:
    // 0x58fb60: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x58fb60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x58fb64: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x58fb64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x58fb68: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x58fb68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x58fb6c: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x58fb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x58fb70: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x58fb70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x58fb74: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x58fb74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x58fb78: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x58fb78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x58fb7c: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x58fb7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x58fb80: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x58fb80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x58fb84: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x58FB84u;
    SET_GPR_U32(ctx, 31, 0x58FB8Cu);
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x58FB84u, 0x58FB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FB8Cu;
label_58fb8c:
    // 0x58fb8c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x58fb8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fb90: 0xc189a32  jal         func_6268C8
    ctx->pc = 0x58FB90u;
    SET_GPR_U32(ctx, 31, 0x58FB98u);
    ctx->pc = 0x58FB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FB90u;
    // 0x58fb94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6268C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6268C8u, 0x58FB90u, 0x58FB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FB98u;
label_58fb98:
    // 0x58fb98: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x58fb98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x58fb9c: 0x240200fd  addiu       $v0, $zero, 0xFD
    ctx->pc = 0x58fb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x58fba0: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x58FBA0u;
    {
        const bool branch_taken_0x58fba0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x58FBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FBA0u;
        // 0x58fba4: 0x286200fe  slti        $v0, $v1, 0xFE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)254) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58fba0) {
            ctx->pc = 0x58FBD0u;
            goto label_58fbd0;
        }
    }
    ctx->pc = 0x58FBA8u;
    // 0x58fba8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x58FBA8u;
    {
        const bool branch_taken_0x58fba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58FBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FBA8u;
        // 0x58fbac: 0x240200fe  addiu       $v0, $zero, 0xFE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58fba8) {
            ctx->pc = 0x58FBC0u;
            goto label_58fbc0;
        }
    }
    ctx->pc = 0x58FBB0u;
    // 0x58fbb0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x58FBB0u;
    {
        const bool branch_taken_0x58fbb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x58FBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FBB0u;
        // 0x58fbb4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58fbb0) {
            ctx->pc = 0x58FBD0u;
            goto label_58fbd0;
        }
    }
    ctx->pc = 0x58FBB8u;
    // 0x58fbb8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x58FBB8u;
    {
        const bool branch_taken_0x58fbb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x58fbb8) {
            ctx->pc = 0x58FC4Cu;
            goto label_58fc4c;
        }
    }
    ctx->pc = 0x58FBC0u;
label_58fbc0:
    // 0x58fbc0: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x58FBC0u;
    {
        const bool branch_taken_0x58fbc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x58FBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FBC0u;
        // 0x58fbc4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58fbc0) {
            ctx->pc = 0x58FC4Cu;
            goto label_58fc4c;
        }
    }
    ctx->pc = 0x58FBC8u;
    // 0x58fbc8: 0x100000ea  b           . + 4 + (0xEA << 2)
    ctx->pc = 0x58FBC8u;
    {
        const bool branch_taken_0x58fbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58FBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FBC8u;
        // 0x58fbcc: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58fbc8) {
            ctx->pc = 0x58FF74u;
            goto label_58ff74;
        }
    }
    ctx->pc = 0x58FBD0u;
label_58fbd0:
    // 0x58fbd0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x58fbd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fbd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58fbd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fbd8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x58FBD8u;
    SET_GPR_U32(ctx, 31, 0x58FBE0u);
    ctx->pc = 0x58FBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FBD8u;
    // 0x58fbdc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x58FBD8u, 0x58FBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FBE0u;
label_58fbe0:
    // 0x58fbe0: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x58fbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x58fbe4: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x58fbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x58fbe8: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x58fbe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x58fbec: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x58fbecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x58fbf0: 0x24460270  addiu       $a2, $v0, 0x270
    ctx->pc = 0x58fbf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 624));
    // 0x58fbf4: 0xa3a40002  sb          $a0, 0x2($sp)
    ctx->pc = 0x58fbf4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x58fbf8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x58fbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x58fbfc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x58fbfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58fc00: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x58fc00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x58fc04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58fc04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_58fc08:
    // 0x58fc08: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x58fc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x58fc0c: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x58fc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x58fc10: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x58fc10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x58fc14: 0x2ca2000c  sltiu       $v0, $a1, 0xC
    ctx->pc = 0x58fc14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x58fc18: 0x0  nop
    ctx->pc = 0x58fc18u;
    // NOP
    // 0x58fc1c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x58FC1Cu;
    {
        const bool branch_taken_0x58fc1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58FC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FC1Cu;
        // 0x58fc20: 0xa0670000  sb          $a3, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58fc1c) {
            ctx->pc = 0x58FC08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58fc08;
        }
    }
    ctx->pc = 0x58FC24u;
    // 0x58fc24: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x58fc24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x58fc28: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x58fc28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fc2c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x58fc2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fc30: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x58fc30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fc34: 0xc163d68  jal         func_58F5A0
    ctx->pc = 0x58FC34u;
    SET_GPR_U32(ctx, 31, 0x58FC3Cu);
    ctx->pc = 0x58FC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FC34u;
    // 0x58fc38: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58F5A0u, 0x58FC34u, 0x58FC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FC3Cu;
label_58fc3c:
    // 0x58fc3c: 0x100000cd  b           . + 4 + (0xCD << 2)
    ctx->pc = 0x58FC3Cu;
    {
        const bool branch_taken_0x58fc3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58FC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FC3Cu;
        // 0x58fc40: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58fc3c) {
            ctx->pc = 0x58FF74u;
            goto label_58ff74;
        }
    }
    ctx->pc = 0x58FC44u;
label_58fc44:
    // 0x58fc44: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x58FC44u;
    {
        const bool branch_taken_0x58fc44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58FC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FC44u;
        // 0x58fc48: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58fc44) {
            ctx->pc = 0x58FCCCu;
            goto label_58fccc;
        }
    }
    ctx->pc = 0x58FC4Cu;
label_58fc4c:
    // 0x58fc4c: 0xc189a4a  jal         func_626928
    ctx->pc = 0x58FC4Cu;
    SET_GPR_U32(ctx, 31, 0x58FC54u);
    ctx->pc = 0x58FC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FC4Cu;
    // 0x58fc50: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626928u, 0x58FC4Cu, 0x58FC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FC54u;
label_58fc54:
    // 0x58fc54: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x58fc54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fc58: 0x27a30054  addiu       $v1, $sp, 0x54
    ctx->pc = 0x58fc58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x58fc5c: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x58fc5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x58fc60: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x58fc60u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x58fc64: 0x27b70030  addiu       $s7, $sp, 0x30
    ctx->pc = 0x58fc64u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x58fc68: 0x27be0050  addiu       $fp, $sp, 0x50
    ctx->pc = 0x58fc68u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x58fc6c: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x58FC6Cu;
    {
        const bool branch_taken_0x58fc6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58FC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FC6Cu;
        // 0x58fc70: 0xafa3005c  sw          $v1, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58fc6c) {
            ctx->pc = 0x58FCCCu;
            goto label_58fccc;
        }
    }
    ctx->pc = 0x58FC74u;
    // 0x58fc74: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x58fc74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fc78: 0x3416ffff  ori         $s6, $zero, 0xFFFF
    ctx->pc = 0x58fc78u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x58fc7c: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x58fc7cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_58fc80:
    // 0x58fc80: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x58FC80u;
    SET_GPR_U32(ctx, 31, 0x58FC88u);
    ctx->pc = 0x58FC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FC80u;
    // 0x58fc84: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x58FC80u, 0x58FC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FC88u;
label_58fc88:
    // 0x58fc88: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x58fc88u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x58fc8c: 0xc15c6c8  jal         func_571B20
    ctx->pc = 0x58FC8Cu;
    SET_GPR_U32(ctx, 31, 0x58FC94u);
    ctx->pc = 0x58FC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FC8Cu;
    // 0x58fc90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571B20u, 0x58FC8Cu, 0x58FC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FC94u;
label_58fc94:
    // 0x58fc94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x58fc94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fc98: 0xc168916  jal         func_5A2458
    ctx->pc = 0x58FC98u;
    SET_GPR_U32(ctx, 31, 0x58FCA0u);
    ctx->pc = 0x58FC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FC98u;
    // 0x58fc9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x58FC98u, 0x58FCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FCA0u;
label_58fca0:
    // 0x58fca0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x58fca0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fca4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x58fca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fca8: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x58fca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x58fcac: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x58FCACu;
    SET_GPR_U32(ctx, 31, 0x58FCB4u);
    ctx->pc = 0x58FCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FCACu;
    // 0x58fcb0: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x58FCACu, 0x58FCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FCB4u;
label_58fcb4:
    // 0x58fcb4: 0x1456ffe3  bne         $v0, $s6, . + 4 + (-0x1D << 2)
    ctx->pc = 0x58FCB4u;
    {
        const bool branch_taken_0x58fcb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x58FCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FCB4u;
        // 0x58fcb8: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58fcb4) {
            ctx->pc = 0x58FC44u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58fc44;
        }
    }
    ctx->pc = 0x58FCBCu;
    // 0x58fcbc: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x58fcbcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x58fcc0: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x58fcc0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x58fcc4: 0x5460ffee  bnel        $v1, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x58FCC4u;
    {
        const bool branch_taken_0x58fcc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x58fcc4) {
            ctx->pc = 0x58FCC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58FCC4u;
            // 0x58fcc8: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58FC80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58fc80;
        }
    }
    ctx->pc = 0x58FCCCu;
label_58fccc:
    // 0x58fccc: 0xc64301b0  lwc1        $f3, 0x1B0($s2)
    ctx->pc = 0x58fcccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x58fcd0: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x58fcd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58fcd4: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x58fcd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x58fcd8: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x58fcd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x58fcdc: 0x46011881  sub.s       $f2, $f3, $f1
    ctx->pc = 0x58fcdcu;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x58fce0: 0xc66001b0  lwc1        $f0, 0x1B0($s3)
    ctx->pc = 0x58fce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58fce4: 0x46010101  sub.s       $f4, $f0, $f1
    ctx->pc = 0x58fce4u;
    ctx->f[4] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x58fce8: 0x46001085  abs.s       $f2, $f2
    ctx->pc = 0x58fce8u;
    ctx->f[2] = FPU_ABS_S(ctx->f[2]);
    // 0x58fcec: 0x46051034  c.lt.s      $f2, $f5
    ctx->pc = 0x58fcecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58fcf0: 0x0  nop
    ctx->pc = 0x58fcf0u;
    // NOP
    // 0x58fcf4: 0x4500003d  bc1f        . + 4 + (0x3D << 2)
    ctx->pc = 0x58FCF4u;
    {
        const bool branch_taken_0x58fcf4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x58FCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FCF4u;
        // 0x58fcf8: 0x460018c1  sub.s       $f3, $f3, $f0 (Delay Slot)
        ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58fcf4) {
            ctx->pc = 0x58FDECu;
            goto label_58fdec;
        }
    }
    ctx->pc = 0x58FCFCu;
    // 0x58fcfc: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x58fcfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58fd00: 0x46002085  abs.s       $f2, $f4
    ctx->pc = 0x58fd00u;
    ctx->f[2] = FPU_ABS_S(ctx->f[4]);
    // 0x58fd04: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x58fd04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58fd08: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x58fd08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x58fd0c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x58fd0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x58fd10: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x58fd10u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x58fd14: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x58fd14u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x58fd18: 0x46022834  c.lt.s      $f5, $f2
    ctx->pc = 0x58fd18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58fd1c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x58fd1cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x58fd20: 0x46030042  mul.s       $f1, $f0, $f3
    ctx->pc = 0x58fd20u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x58fd24: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x58FD24u;
    {
        const bool branch_taken_0x58fd24 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x58FD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FD24u;
        // 0x58fd28: 0xe7a10030  swc1        $f1, 0x30($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58fd24) {
            ctx->pc = 0x58FD4Cu;
            goto label_58fd4c;
        }
    }
    ctx->pc = 0x58FD2Cu;
    // 0x58fd2c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x58fd2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58fd30: 0x0  nop
    ctx->pc = 0x58fd30u;
    // NOP
    // 0x58fd34: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x58fd34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58fd38: 0x0  nop
    ctx->pc = 0x58fd38u;
    // NOP
    // 0x58fd3c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x58FD3Cu;
    {
        const bool branch_taken_0x58fd3c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x58FD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FD3Cu;
        // 0x58fd40: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58fd3c) {
            ctx->pc = 0x58FD50u;
            goto label_58fd50;
        }
    }
    ctx->pc = 0x58FD44u;
    // 0x58fd44: 0x46000807  neg.s       $f0, $f1
    ctx->pc = 0x58fd44u;
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
    // 0x58fd48: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x58fd48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_58fd4c:
    // 0x58fd4c: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x58fd4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_58fd50:
    // 0x58fd50: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x58fd50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58fd54: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x58fd54u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x58fd58: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x58FD58u;
    SET_GPR_U32(ctx, 31, 0x58FD60u);
    ctx->pc = 0x58FD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FD58u;
    // 0x58fd5c: 0xe7a00030  swc1        $f0, 0x30($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x58FD58u, 0x58FD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FD60u;
label_58fd60:
    // 0x58fd60: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x58FD60u;
    {
        const bool branch_taken_0x58fd60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58FD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FD60u;
        // 0x58fd64: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58fd60) {
            ctx->pc = 0x58FD7Cu;
            goto label_58fd7c;
        }
    }
    ctx->pc = 0x58FD68u;
    // 0x58fd68: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x58fd68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58fd6c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x58fd6cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x58fd70: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x58fd70u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x58fd74: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x58fd74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x58fd78: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x58fd78u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
label_58fd7c:
    // 0x58fd7c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x58fd7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fd80: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x58fd80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fd84: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x58FD84u;
    SET_GPR_U32(ctx, 31, 0x58FD8Cu);
    ctx->pc = 0x58FD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FD84u;
    // 0x58fd88: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x58FD84u, 0x58FD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FD8Cu;
label_58fd8c:
    // 0x58fd8c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x58FD8Cu;
    SET_GPR_U32(ctx, 31, 0x58FD94u);
    ctx->pc = 0x58FD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FD8Cu;
    // 0x58fd90: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x58FD8Cu, 0x58FD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FD94u;
label_58fd94:
    // 0x58fd94: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x58fd94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x58fd98: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x58fd98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x58fd9c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x58FD9Cu;
    SET_GPR_U32(ctx, 31, 0x58FDA4u);
    ctx->pc = 0x58FDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FD9Cu;
    // 0x58fda0: 0xe7a00050  swc1        $f0, 0x50($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x58FD9Cu, 0x58FDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FDA4u;
label_58fda4:
    // 0x58fda4: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x58FDA4u;
    SET_GPR_U32(ctx, 31, 0x58FDACu);
    ctx->pc = 0x58FDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FDA4u;
    // 0x58fda8: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x58FDA4u, 0x58FDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FDACu;
label_58fdac:
    // 0x58fdac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x58FDACu;
    {
        const bool branch_taken_0x58fdac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58FDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FDACu;
        // 0x58fdb0: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58fdac) {
            ctx->pc = 0x58FDCCu;
            goto label_58fdcc;
        }
    }
    ctx->pc = 0x58FDB4u;
    // 0x58fdb4: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x58fdb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x58fdb8: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x58fdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x58fdbc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x58fdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x58fdc0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x58fdc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x58fdc4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x58fdc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x58fdc8: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x58fdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
label_58fdcc:
    // 0x58fdcc: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x58fdccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x58fdd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58fdd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fdd4: 0x8fa8005c  lw          $t0, 0x5C($sp)
    ctx->pc = 0x58fdd4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x58fdd8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x58fdd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fddc: 0xc163d68  jal         func_58F5A0
    ctx->pc = 0x58FDDCu;
    SET_GPR_U32(ctx, 31, 0x58FDE4u);
    ctx->pc = 0x58FDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FDDCu;
    // 0x58fde0: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58F5A0u, 0x58FDDCu, 0x58FDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FDE4u;
label_58fde4:
    // 0x58fde4: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x58FDE4u;
    {
        const bool branch_taken_0x58fde4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58FDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FDE4u;
        // 0x58fde8: 0xc64001b0  lwc1        $f0, 0x1B0($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58fde4) {
            ctx->pc = 0x58FEDCu;
            goto label_58fedc;
        }
    }
    ctx->pc = 0x58FDECu;
label_58fdec:
    // 0x58fdec: 0x460018c5  abs.s       $f3, $f3
    ctx->pc = 0x58fdecu;
    ctx->f[3] = FPU_ABS_S(ctx->f[3]);
    // 0x58fdf0: 0x46051834  c.lt.s      $f3, $f5
    ctx->pc = 0x58fdf0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58fdf4: 0x0  nop
    ctx->pc = 0x58fdf4u;
    // NOP
    // 0x58fdf8: 0x45020038  bc1fl       . + 4 + (0x38 << 2)
    ctx->pc = 0x58FDF8u;
    {
        const bool branch_taken_0x58fdf8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58fdf8) {
            ctx->pc = 0x58FDFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58FDF8u;
            // 0x58fdfc: 0xc64001b0  lwc1        $f0, 0x1B0($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58FEDCu;
            goto label_58fedc;
        }
    }
    ctx->pc = 0x58FE00u;
    // 0x58fe00: 0x3c0140d0  lui         $at, 0x40D0
    ctx->pc = 0x58fe00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16592 << 16));
    // 0x58fe04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58fe04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58fe08: 0x0  nop
    ctx->pc = 0x58fe08u;
    // NOP
    // 0x58fe0c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x58fe0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58fe10: 0x0  nop
    ctx->pc = 0x58fe10u;
    // NOP
    // 0x58fe14: 0x45020031  bc1fl       . + 4 + (0x31 << 2)
    ctx->pc = 0x58FE14u;
    {
        const bool branch_taken_0x58fe14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58fe14) {
            ctx->pc = 0x58FE18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58FE14u;
            // 0x58fe18: 0xc64001b0  lwc1        $f0, 0x1B0($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58FEDCu;
            goto label_58fedc;
        }
    }
    ctx->pc = 0x58FE1Cu;
    // 0x58fe1c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x58fe1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x58fe20: 0x460328c1  sub.s       $f3, $f5, $f3
    ctx->pc = 0x58fe20u;
    ctx->f[3] = FPU_SUB_S(ctx->f[5], ctx->f[3]);
    // 0x58fe24: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x58fe24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58fe28: 0x46012034  c.lt.s      $f4, $f1
    ctx->pc = 0x58fe28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58fe2c: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x58fe2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x58fe30: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x58FE30u;
    {
        const bool branch_taken_0x58fe30 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x58FE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FE30u;
        // 0x58fe34: 0xe7a30030  swc1        $f3, 0x30($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58fe30) {
            ctx->pc = 0x58FE40u;
            goto label_58fe40;
        }
    }
    ctx->pc = 0x58FE38u;
    // 0x58fe38: 0x46001807  neg.s       $f0, $f3
    ctx->pc = 0x58fe38u;
    ctx->f[0] = FPU_NEG_S(ctx->f[3]);
    // 0x58fe3c: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x58fe3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_58fe40:
    // 0x58fe40: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x58fe40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58fe44: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x58fe44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58fe48: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x58fe48u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x58fe4c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x58FE4Cu;
    SET_GPR_U32(ctx, 31, 0x58FE54u);
    ctx->pc = 0x58FE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FE4Cu;
    // 0x58fe50: 0xe7a00030  swc1        $f0, 0x30($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x58FE4Cu, 0x58FE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FE54u;
label_58fe54:
    // 0x58fe54: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x58FE54u;
    {
        const bool branch_taken_0x58fe54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58FE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FE54u;
        // 0x58fe58: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58fe54) {
            ctx->pc = 0x58FE70u;
            goto label_58fe70;
        }
    }
    ctx->pc = 0x58FE5Cu;
    // 0x58fe5c: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x58fe5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58fe60: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x58fe60u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x58fe64: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x58fe64u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x58fe68: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x58fe68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x58fe6c: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x58fe6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
label_58fe70:
    // 0x58fe70: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x58fe70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fe74: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x58fe74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fe78: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x58FE78u;
    SET_GPR_U32(ctx, 31, 0x58FE80u);
    ctx->pc = 0x58FE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FE78u;
    // 0x58fe7c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x58FE78u, 0x58FE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FE80u;
label_58fe80:
    // 0x58fe80: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x58FE80u;
    SET_GPR_U32(ctx, 31, 0x58FE88u);
    ctx->pc = 0x58FE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FE80u;
    // 0x58fe84: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x58FE80u, 0x58FE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FE88u;
label_58fe88:
    // 0x58fe88: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x58fe88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x58fe8c: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x58fe8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x58fe90: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x58FE90u;
    SET_GPR_U32(ctx, 31, 0x58FE98u);
    ctx->pc = 0x58FE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FE90u;
    // 0x58fe94: 0xe7a00050  swc1        $f0, 0x50($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x58FE90u, 0x58FE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FE98u;
label_58fe98:
    // 0x58fe98: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x58FE98u;
    SET_GPR_U32(ctx, 31, 0x58FEA0u);
    ctx->pc = 0x58FE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FE98u;
    // 0x58fe9c: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x58FE98u, 0x58FEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FEA0u;
label_58fea0:
    // 0x58fea0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x58FEA0u;
    {
        const bool branch_taken_0x58fea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58FEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FEA0u;
        // 0x58fea4: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58fea0) {
            ctx->pc = 0x58FEC0u;
            goto label_58fec0;
        }
    }
    ctx->pc = 0x58FEA8u;
    // 0x58fea8: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x58fea8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x58feac: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x58feacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x58feb0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x58feb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x58feb4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x58feb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x58feb8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x58feb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x58febc: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x58febcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
label_58fec0:
    // 0x58fec0: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x58fec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x58fec4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58fec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fec8: 0x8fa8005c  lw          $t0, 0x5C($sp)
    ctx->pc = 0x58fec8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x58fecc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x58feccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fed0: 0xc163d68  jal         func_58F5A0
    ctx->pc = 0x58FED0u;
    SET_GPR_U32(ctx, 31, 0x58FED8u);
    ctx->pc = 0x58FED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FED0u;
    // 0x58fed4: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58F5A0u, 0x58FED0u, 0x58FED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FED8u;
label_58fed8:
    // 0x58fed8: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x58fed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_58fedc:
    // 0x58fedc: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x58fedcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x58fee0: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x58fee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58fee4: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x58FEE4u;
    SET_GPR_U32(ctx, 31, 0x58FEECu);
    ctx->pc = 0x58FEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FEE4u;
    // 0x58fee8: 0xe7a10034  swc1        $f1, 0x34($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x58FEE4u, 0x58FEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FEECu;
label_58feec:
    // 0x58feec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x58FEECu;
    {
        const bool branch_taken_0x58feec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58FEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FEECu;
        // 0x58fef0: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58feec) {
            ctx->pc = 0x58FF08u;
            goto label_58ff08;
        }
    }
    ctx->pc = 0x58FEF4u;
    // 0x58fef4: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x58fef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58fef8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x58fef8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x58fefc: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x58fefcu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x58ff00: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x58ff00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x58ff04: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x58ff04u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
label_58ff08:
    // 0x58ff08: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x58ff08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ff0c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x58ff0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ff10: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x58FF10u;
    SET_GPR_U32(ctx, 31, 0x58FF18u);
    ctx->pc = 0x58FF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FF10u;
    // 0x58ff14: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x58FF10u, 0x58FF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FF18u;
label_58ff18:
    // 0x58ff18: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x58FF18u;
    SET_GPR_U32(ctx, 31, 0x58FF20u);
    ctx->pc = 0x58FF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FF18u;
    // 0x58ff1c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x58FF18u, 0x58FF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FF20u;
label_58ff20:
    // 0x58ff20: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x58ff20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x58ff24: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x58ff24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x58ff28: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x58FF28u;
    SET_GPR_U32(ctx, 31, 0x58FF30u);
    ctx->pc = 0x58FF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FF28u;
    // 0x58ff2c: 0xe7a00050  swc1        $f0, 0x50($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x58FF28u, 0x58FF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FF30u;
label_58ff30:
    // 0x58ff30: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x58FF30u;
    SET_GPR_U32(ctx, 31, 0x58FF38u);
    ctx->pc = 0x58FF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FF30u;
    // 0x58ff34: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x58FF30u, 0x58FF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FF38u;
label_58ff38:
    // 0x58ff38: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x58FF38u;
    {
        const bool branch_taken_0x58ff38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58FF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FF38u;
        // 0x58ff3c: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58ff38) {
            ctx->pc = 0x58FF58u;
            goto label_58ff58;
        }
    }
    ctx->pc = 0x58FF40u;
    // 0x58ff40: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x58ff40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x58ff44: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x58ff44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x58ff48: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x58ff48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x58ff4c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x58ff4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x58ff50: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x58ff50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x58ff54: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x58ff54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
label_58ff58:
    // 0x58ff58: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x58ff58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x58ff5c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x58ff5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ff60: 0x8fa8005c  lw          $t0, 0x5C($sp)
    ctx->pc = 0x58ff60u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x58ff64: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x58ff64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ff68: 0xc163d68  jal         func_58F5A0
    ctx->pc = 0x58FF68u;
    SET_GPR_U32(ctx, 31, 0x58FF70u);
    ctx->pc = 0x58FF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FF68u;
    // 0x58ff6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58F5A0u, 0x58FF68u, 0x58FF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FF70u;
label_58ff70:
    // 0x58ff70: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x58ff70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_58ff74:
    // 0x58ff74: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x58ff74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x58ff78: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x58ff78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x58ff7c: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x58ff7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x58ff80: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x58ff80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x58ff84: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x58ff84u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x58ff88: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x58ff88u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x58ff8c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x58ff8cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x58ff90: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x58ff90u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x58ff94: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x58ff94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x58ff98: 0x3e00008  jr          $ra
    ctx->pc = 0x58FF98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58FF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FF98u;
        // 0x58ff9c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58FF98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58FFA0u;
}
