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

// Function: FUN_00759f70
// Address: 0x759f70 - 0x75a0d8
void FUN_00759f70_0x759f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00759f70_0x759f70");
#endif

    switch (ctx->pc) {
        case 0x759f90u: goto label_759f90;
        case 0x75a088u: goto label_75a088;
        default: break;
    }

    ctx->pc = 0x759f70u;

    // 0x759f70: 0x8cce0000  lw          $t6, 0x0($a2)
    ctx->pc = 0x759f70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x759f74: 0x80c02d  daddu       $t8, $a0, $zero
    ctx->pc = 0x759f74u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759f78: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x759f78u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759f7c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x759f7cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759f80: 0x2dc20005  sltiu       $v0, $t6, 0x5
    ctx->pc = 0x759f80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x759f84: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x759F84u;
    {
        const bool branch_taken_0x759f84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x759F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759F84u;
        // 0x759f88: 0x8ccb0014  lw          $t3, 0x14($a2) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x759f84) {
            ctx->pc = 0x75A07Cu;
            goto label_75a07c;
        }
    }
    ctx->pc = 0x759F8Cu;
    // 0x759f8c: 0x24190010  addiu       $t9, $zero, 0x10
    ctx->pc = 0x759f8cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_759f90:
    // 0x759f90: 0x916c0001  lbu         $t4, 0x1($t3)
    ctx->pc = 0x759f90u;
    SET_GPR_U32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x759f94: 0x91640003  lbu         $a0, 0x3($t3)
    ctx->pc = 0x759f94u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 3)));
    // 0x759f98: 0x91680005  lbu         $t0, 0x5($t3)
    ctx->pc = 0x759f98u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 5)));
    // 0x759f9c: 0x91690007  lbu         $t1, 0x7($t3)
    ctx->pc = 0x759f9cu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 7)));
    // 0x759fa0: 0x91660009  lbu         $a2, 0x9($t3)
    ctx->pc = 0x759fa0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 9)));
    // 0x759fa4: 0x6dea0000  ldr         $t2, 0x0($t7)
    ctx->pc = 0x759fa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x759fa8: 0x69ea0007  ldl         $t2, 0x7($t7)
    ctx->pc = 0x759fa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x759fac: 0x91630000  lbu         $v1, 0x0($t3)
    ctx->pc = 0x759facu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x759fb0: 0x1aa5017  dsrav       $t2, $t2, $t5
    ctx->pc = 0x759fb0u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (GPR_U32(ctx, 13) & 0x3F));
    // 0x759fb4: 0x32c1023  subu        $v0, $t9, $t4
    ctx->pc = 0x759fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 25), GPR_U32(ctx, 12)));
    // 0x759fb8: 0x3242823  subu        $a1, $t9, $a0
    ctx->pc = 0x759fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 25), GPR_U32(ctx, 4)));
    // 0x759fbc: 0x4a1014  dsllv       $v0, $t2, $v0
    ctx->pc = 0x759fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x759fc0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x759fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x759fc4: 0x781821  addu        $v1, $v1, $t8
    ctx->pc = 0x759fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 24)));
    // 0x759fc8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x759fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x759fcc: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x759fccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x759fd0: 0x18a5017  dsrav       $t2, $t2, $t4
    ctx->pc = 0x759fd0u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (GPR_U32(ctx, 12) & 0x3F));
    // 0x759fd4: 0xaa2814  dsllv       $a1, $t2, $a1
    ctx->pc = 0x759fd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 10) << (GPR_U32(ctx, 5) & 0x3F));
    // 0x759fd8: 0x3281823  subu        $v1, $t9, $t0
    ctx->pc = 0x759fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 25), GPR_U32(ctx, 8)));
    // 0x759fdc: 0x91620002  lbu         $v0, 0x2($t3)
    ctx->pc = 0x759fdcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x759fe0: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x759fe0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x759fe4: 0x8a5017  dsrav       $t2, $t2, $a0
    ctx->pc = 0x759fe4u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (GPR_U32(ctx, 4) & 0x3F));
    // 0x759fe8: 0x3293823  subu        $a3, $t9, $t1
    ctx->pc = 0x759fe8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 25), GPR_U32(ctx, 9)));
    // 0x759fec: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x759fecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x759ff0: 0x6a1814  dsllv       $v1, $t2, $v1
    ctx->pc = 0x759ff0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) << (GPR_U32(ctx, 3) & 0x3F));
    // 0x759ff4: 0x581021  addu        $v0, $v0, $t8
    ctx->pc = 0x759ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 24)));
    // 0x759ff8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x759ff8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x759ffc: 0xa4450000  sh          $a1, 0x0($v0)
    ctx->pc = 0x759ffcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x75a000: 0x10a5017  dsrav       $t2, $t2, $t0
    ctx->pc = 0x75a000u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (GPR_U32(ctx, 8) & 0x3F));
    // 0x75a004: 0xea3814  dsllv       $a3, $t2, $a3
    ctx->pc = 0x75a004u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 10) << (GPR_U32(ctx, 7) & 0x3F));
    // 0x75a008: 0x1842021  addu        $a0, $t4, $a0
    ctx->pc = 0x75a008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
    // 0x75a00c: 0x91620004  lbu         $v0, 0x4($t3)
    ctx->pc = 0x75a00cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x75a010: 0x30e7ffff  andi        $a3, $a3, 0xFFFF
    ctx->pc = 0x75a010u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x75a014: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x75a014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x75a018: 0x12a5017  dsrav       $t2, $t2, $t1
    ctx->pc = 0x75a018u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (GPR_U32(ctx, 9) & 0x3F));
    // 0x75a01c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x75a01cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x75a020: 0x892021  addu        $a0, $a0, $t1
    ctx->pc = 0x75a020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x75a024: 0x581021  addu        $v0, $v0, $t8
    ctx->pc = 0x75a024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 24)));
    // 0x75a028: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x75a028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x75a02c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x75a02cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x75a030: 0x1a46821  addu        $t5, $t5, $a0
    ctx->pc = 0x75a030u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
    // 0x75a034: 0x3263023  subu        $a2, $t9, $a2
    ctx->pc = 0x75a034u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 25), GPR_U32(ctx, 6)));
    // 0x75a038: 0xd18c2  srl         $v1, $t5, 3
    ctx->pc = 0x75a038u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 13), 3));
    // 0x75a03c: 0x91620006  lbu         $v0, 0x6($t3)
    ctx->pc = 0x75a03cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 6)));
    // 0x75a040: 0xca3014  dsllv       $a2, $t2, $a2
    ctx->pc = 0x75a040u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) << (GPR_U32(ctx, 6) & 0x3F));
    // 0x75a044: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x75a044u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x75a048: 0x25cefffb  addiu       $t6, $t6, -0x5
    ctx->pc = 0x75a048u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967291));
    // 0x75a04c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x75a04cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x75a050: 0x1e37821  addu        $t7, $t7, $v1
    ctx->pc = 0x75a050u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 3)));
    // 0x75a054: 0x581021  addu        $v0, $v0, $t8
    ctx->pc = 0x75a054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 24)));
    // 0x75a058: 0x31ad0007  andi        $t5, $t5, 0x7
    ctx->pc = 0x75a058u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)7);
    // 0x75a05c: 0xa4470000  sh          $a3, 0x0($v0)
    ctx->pc = 0x75a05cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x75a060: 0x2dc30005  sltiu       $v1, $t6, 0x5
    ctx->pc = 0x75a060u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x75a064: 0x91620008  lbu         $v0, 0x8($t3)
    ctx->pc = 0x75a064u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x75a068: 0x256b000a  addiu       $t3, $t3, 0xA
    ctx->pc = 0x75a068u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 10));
    // 0x75a06c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x75a06cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x75a070: 0x581021  addu        $v0, $v0, $t8
    ctx->pc = 0x75a070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 24)));
    // 0x75a074: 0x1060ffc6  beqz        $v1, . + 4 + (-0x3A << 2)
    ctx->pc = 0x75A074u;
    {
        const bool branch_taken_0x75a074 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x75A078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A074u;
        // 0x75a078: 0xa4460000  sh          $a2, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a074) {
            ctx->pc = 0x759F90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_759f90;
        }
    }
    ctx->pc = 0x75A07Cu;
label_75a07c:
    // 0x75a07c: 0x11c00014  beqz        $t6, . + 4 + (0x14 << 2)
    ctx->pc = 0x75A07Cu;
    {
        const bool branch_taken_0x75a07c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x75A080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A07Cu;
        // 0x75a080: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a07c) {
            ctx->pc = 0x75A0D0u;
            goto label_75a0d0;
        }
    }
    ctx->pc = 0x75A084u;
    // 0x75a084: 0x0  nop
    ctx->pc = 0x75a084u;
    // NOP
label_75a088:
    // 0x75a088: 0x916c0001  lbu         $t4, 0x1($t3)
    ctx->pc = 0x75a088u;
    SET_GPR_U32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x75a08c: 0x6dea0000  ldr         $t2, 0x0($t7)
    ctx->pc = 0x75a08cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x75a090: 0x69ea0007  ldl         $t2, 0x7($t7)
    ctx->pc = 0x75a090u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x75a094: 0x91620000  lbu         $v0, 0x0($t3)
    ctx->pc = 0x75a094u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x75a098: 0x1aa5017  dsrav       $t2, $t2, $t5
    ctx->pc = 0x75a098u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (GPR_U32(ctx, 13) & 0x3F));
    // 0x75a09c: 0xac1823  subu        $v1, $a1, $t4
    ctx->pc = 0x75a09cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x75a0a0: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x75a0a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x75a0a4: 0x6a1814  dsllv       $v1, $t2, $v1
    ctx->pc = 0x75a0a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) << (GPR_U32(ctx, 3) & 0x3F));
    // 0x75a0a8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x75a0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x75a0ac: 0xd20c2  srl         $a0, $t5, 3
    ctx->pc = 0x75a0acu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 13), 3));
    // 0x75a0b0: 0x581021  addu        $v0, $v0, $t8
    ctx->pc = 0x75a0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 24)));
    // 0x75a0b4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x75a0b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x75a0b8: 0x256b0002  addiu       $t3, $t3, 0x2
    ctx->pc = 0x75a0b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 2));
    // 0x75a0bc: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x75a0bcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x75a0c0: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x75a0c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x75a0c4: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x75a0c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x75a0c8: 0x15c0ffef  bnez        $t6, . + 4 + (-0x11 << 2)
    ctx->pc = 0x75A0C8u;
    {
        const bool branch_taken_0x75a0c8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x75A0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A0C8u;
        // 0x75a0cc: 0x31ad0007  andi        $t5, $t5, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a0c8) {
            ctx->pc = 0x75A088u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75a088;
        }
    }
    ctx->pc = 0x75A0D0u;
label_75a0d0:
    // 0x75a0d0: 0x3e00008  jr          $ra
    ctx->pc = 0x75A0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75A0D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75A0D8u;
}
