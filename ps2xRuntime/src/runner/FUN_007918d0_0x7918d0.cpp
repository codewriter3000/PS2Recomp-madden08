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

// Function: FUN_007918d0
// Address: 0x7918d0 - 0x791d70
void FUN_007918d0_0x7918d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007918d0_0x7918d0");
#endif

    switch (ctx->pc) {
        case 0x791930u: goto label_791930;
        case 0x791980u: goto label_791980;
        case 0x7919b0u: goto label_7919b0;
        case 0x7919d4u: goto label_7919d4;
        case 0x791a58u: goto label_791a58;
        case 0x791a98u: goto label_791a98;
        case 0x791ab0u: goto label_791ab0;
        case 0x791b68u: goto label_791b68;
        case 0x791b80u: goto label_791b80;
        case 0x791c08u: goto label_791c08;
        case 0x791c44u: goto label_791c44;
        case 0x791ce0u: goto label_791ce0;
        default: break;
    }

    ctx->pc = 0x7918d0u;

    // 0x7918d0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x7918d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x7918d4: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x7918d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x7918d8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x7918d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x7918dc: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x7918dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x7918e0: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x7918e0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7918e4: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x7918e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x7918e8: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x7918e8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7918ec: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x7918ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x7918f0: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x7918f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7918f4: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x7918f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x7918f8: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x7918f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x7918fc: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x7918fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x791900: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x791900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x791904: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x791904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x791908: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x791908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x79190c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x79190cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x791910: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x791910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x791914: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x791914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x791918: 0x1bc0000c  blez        $fp, . + 4 + (0xC << 2)
    ctx->pc = 0x791918u;
    {
        const bool branch_taken_0x791918 = (GPR_S32(ctx, 30) <= 0);
        ctx->pc = 0x79191Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791918u;
        // 0x79191c: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791918) {
            ctx->pc = 0x79194Cu;
            goto label_79194c;
        }
    }
    ctx->pc = 0x791920u;
    // 0x791920: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x791920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x791924: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x791924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x791928: 0x244201c8  addiu       $v0, $v0, 0x1C8
    ctx->pc = 0x791928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 456));
    // 0x79192c: 0x3c0982d  daddu       $s3, $fp, $zero
    ctx->pc = 0x79192cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_791930:
    // 0x791930: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x791930u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x791934: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x791934u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x791938: 0x0  nop
    ctx->pc = 0x791938u;
    // NOP
    // 0x79193c: 0x0  nop
    ctx->pc = 0x79193cu;
    // NOP
    // 0x791940: 0x0  nop
    ctx->pc = 0x791940u;
    // NOP
    // 0x791944: 0x1660fffa  bnez        $s3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x791944u;
    {
        const bool branch_taken_0x791944 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x791948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791944u;
        // 0x791948: 0x24420002  addiu       $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791944) {
            ctx->pc = 0x791930u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_791930;
        }
    }
    ctx->pc = 0x79194Cu;
label_79194c:
    // 0x79194c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x79194cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x791950: 0x8c62b8c0  lw          $v0, -0x4740($v1)
    ctx->pc = 0x791950u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88B8C0u));
    // 0x791954: 0x24420100  addiu       $v0, $v0, 0x100
    ctx->pc = 0x791954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x791958: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x791958u;
    {
        const bool branch_taken_0x791958 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x79195Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791958u;
        // 0x79195c: 0xac62b8c0  sw          $v0, -0x4740($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294949056), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791958) {
            ctx->pc = 0x791964u;
            goto label_791964;
        }
    }
    ctx->pc = 0x791960u;
    // 0x791960: 0xac60b8c0  sw          $zero, -0x4740($v1)
    ctx->pc = 0x791960u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294949056), GPR_U32(ctx, 0));
label_791964:
    // 0x791964: 0x1bc00030  blez        $fp, . + 4 + (0x30 << 2)
    ctx->pc = 0x791964u;
    {
        const bool branch_taken_0x791964 = (GPR_S32(ctx, 30) <= 0);
        ctx->pc = 0x791968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791964u;
        // 0x791968: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791964) {
            ctx->pc = 0x791A28u;
            goto label_791a28;
        }
    }
    ctx->pc = 0x79196Cu;
    // 0x79196c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x79196cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x791970: 0x171840  sll         $v1, $s7, 1
    ctx->pc = 0x791970u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 1));
    // 0x791974: 0x244201c8  addiu       $v0, $v0, 0x1C8
    ctx->pc = 0x791974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 456));
    // 0x791978: 0x62a021  addu        $s4, $v1, $v0
    ctx->pc = 0x791978u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x79197c: 0x8fb10008  lw          $s1, 0x8($sp)
    ctx->pc = 0x79197cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_791980:
    // 0x791980: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x791980u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x791984: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x791984u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x791988: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x791988u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x79198c: 0xafb30014  sw          $s3, 0x14($sp)
    ctx->pc = 0x79198cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 19));
    // 0x791990: 0x227102a  slt         $v0, $s1, $a3
    ctx->pc = 0x791990u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x791994: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x791994u;
    {
        const bool branch_taken_0x791994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x791998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791994u;
        // 0x791998: 0x3652ffff  ori         $s2, $s2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x791994) {
            ctx->pc = 0x791A04u;
            goto label_791a04;
        }
    }
    ctx->pc = 0x79199Cu;
    // 0x79199c: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x79199cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x7919a0: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7919a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7919a4: 0x2229818  mult        $s3, $s1, $v0
    ctx->pc = 0x7919a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x7919a8: 0x247501f8  addiu       $s5, $v1, 0x1F8
    ctx->pc = 0x7919a8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x7919ac: 0x0  nop
    ctx->pc = 0x7919acu;
    // NOP
label_7919b0:
    // 0x7919b0: 0x8ea201d4  lw          $v0, 0x1D4($s5)
    ctx->pc = 0x7919b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 468)));
    // 0x7919b4: 0x538021  addu        $s0, $v0, $s3
    ctx->pc = 0x7919b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7919b8: 0x8203006d  lb          $v1, 0x6D($s0)
    ctx->pc = 0x7919b8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 109)));
    // 0x7919bc: 0x5460000e  bnel        $v1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x7919BCu;
    {
        const bool branch_taken_0x7919bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7919bc) {
            ctx->pc = 0x7919C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7919BCu;
            // 0x7919c0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7919F8u;
            goto label_7919f8;
        }
    }
    ctx->pc = 0x7919C4u;
    // 0x7919c4: 0x7fa70030  sq          $a3, 0x30($sp)
    ctx->pc = 0x7919c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 7));
    // 0x7919c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7919c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7919cc: 0xc1e4626  jal         func_791898
    ctx->pc = 0x7919CCu;
    SET_GPR_U32(ctx, 31, 0x7919D4u);
    ctx->pc = 0x7919D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7919CCu;
    // 0x7919d0: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791898u, 0x7919CCu, 0x7919D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7919D4u;
label_7919d4:
    // 0x7919d4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7919D4u;
    {
        const bool branch_taken_0x7919d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7919D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7919D4u;
        // 0x7919d8: 0x7ba70030  lq          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7919d4) {
            ctx->pc = 0x7919F4u;
            goto label_7919f4;
        }
    }
    ctx->pc = 0x7919DCu;
    // 0x7919dc: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x7919dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x7919e0: 0x72102b  sltu        $v0, $v1, $s2
    ctx->pc = 0x7919e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x7919e4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7919E4u;
    {
        const bool branch_taken_0x7919e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7919e4) {
            ctx->pc = 0x7919E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7919E4u;
            // 0x7919e8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7919F8u;
            goto label_7919f8;
        }
    }
    ctx->pc = 0x7919ECu;
    // 0x7919ec: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x7919ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7919f0: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x7919f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7919f4:
    // 0x7919f4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7919f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7919f8:
    // 0x7919f8: 0x227102a  slt         $v0, $s1, $a3
    ctx->pc = 0x7919f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7919fc: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x7919FCu;
    {
        const bool branch_taken_0x7919fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x791A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7919FCu;
        // 0x791a00: 0x26730090  addiu       $s3, $s3, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7919fc) {
            ctx->pc = 0x7919B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7919b0;
        }
    }
    ctx->pc = 0x791A04u;
label_791a04:
    // 0x791a04: 0x6c00005  bltz        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x791A04u;
    {
        const bool branch_taken_0x791a04 = (GPR_S32(ctx, 22) < 0);
        ctx->pc = 0x791A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791A04u;
        // 0x791a08: 0x8fb30014  lw          $s3, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791a04) {
            ctx->pc = 0x791A1Cu;
            goto label_791a1c;
        }
    }
    ctx->pc = 0x791A0Cu;
    // 0x791a0c: 0xa6960000  sh          $s6, 0x0($s4)
    ctx->pc = 0x791a0cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 22));
    // 0x791a10: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x791a10u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x791a14: 0x26940002  addiu       $s4, $s4, 0x2
    ctx->pc = 0x791a14u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
    // 0x791a18: 0x8fb30014  lw          $s3, 0x14($sp)
    ctx->pc = 0x791a18u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_791a1c:
    // 0x791a1c: 0x27e102a  slt         $v0, $s3, $fp
    ctx->pc = 0x791a1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x791a20: 0x5440ffd7  bnel        $v0, $zero, . + 4 + (-0x29 << 2)
    ctx->pc = 0x791A20u;
    {
        const bool branch_taken_0x791a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x791a20) {
            ctx->pc = 0x791A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x791A20u;
            // 0x791a24: 0x8fb10008  lw          $s1, 0x8($sp) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x791980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_791980;
        }
    }
    ctx->pc = 0x791A28u;
label_791a28:
    // 0x791a28: 0x2fe102a  slt         $v0, $s7, $fp
    ctx->pc = 0x791a28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x791a2c: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x791A2Cu;
    {
        const bool branch_taken_0x791a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x791A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791A2Cu;
        // 0x791a30: 0x2e0982d  daddu       $s3, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791a2c) {
            ctx->pc = 0x791B50u;
            goto label_791b50;
        }
    }
    ctx->pc = 0x791A34u;
    // 0x791a34: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x791a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x791a38: 0x171840  sll         $v1, $s7, 1
    ctx->pc = 0x791a38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 1));
    // 0x791a3c: 0x244201c8  addiu       $v0, $v0, 0x1C8
    ctx->pc = 0x791a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 456));
    // 0x791a40: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x791a40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x791a44: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x791a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x791a48: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x791a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x791a4c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x791a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x791a50: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x791a50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x791a54: 0x0  nop
    ctx->pc = 0x791a54u;
    // NOP
label_791a58:
    // 0x791a58: 0x8fb40010  lw          $s4, 0x10($sp)
    ctx->pc = 0x791a58u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x791a5c: 0x246301f8  addiu       $v1, $v1, 0x1F8
    ctx->pc = 0x791a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x791a60: 0x8fb10008  lw          $s1, 0x8($sp)
    ctx->pc = 0x791a60u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x791a64: 0x90620034  lbu         $v0, 0x34($v1)
    ctx->pc = 0x791a64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x791a68: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x791a68u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x791a6c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x791a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x791a70: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x791a70u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x791a74: 0x62a00b  movn        $s4, $v1, $v0
    ctx->pc = 0x791a74u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
    // 0x791a78: 0x227102a  slt         $v0, $s1, $a3
    ctx->pc = 0x791a78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x791a7c: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x791A7Cu;
    {
        const bool branch_taken_0x791a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x791A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791A7Cu;
        // 0x791a80: 0x3652ffff  ori         $s2, $s2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x791a7c) {
            ctx->pc = 0x791B24u;
            goto label_791b24;
        }
    }
    ctx->pc = 0x791A84u;
    // 0x791a84: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x791a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x791a88: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x791a88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x791a8c: 0x222a818  mult        $s5, $s1, $v0
    ctx->pc = 0x791a8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
    // 0x791a90: 0x246801f8  addiu       $t0, $v1, 0x1F8
    ctx->pc = 0x791a90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x791a94: 0x0  nop
    ctx->pc = 0x791a94u;
    // NOP
label_791a98:
    // 0x791a98: 0x7fa60020  sq          $a2, 0x20($sp)
    ctx->pc = 0x791a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 6));
    // 0x791a9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x791a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791aa0: 0x7fa70030  sq          $a3, 0x30($sp)
    ctx->pc = 0x791aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 7));
    // 0x791aa4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x791aa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791aa8: 0xc1e4626  jal         func_791898
    ctx->pc = 0x791AA8u;
    SET_GPR_U32(ctx, 31, 0x791AB0u);
    ctx->pc = 0x791AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x791AA8u;
    // 0x791aac: 0x7fa80040  sq          $t0, 0x40($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791898u, 0x791AA8u, 0x791AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x791AB0u;
label_791ab0:
    // 0x791ab0: 0x7ba60020  lq          $a2, 0x20($sp)
    ctx->pc = 0x791ab0u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x791ab4: 0x7ba70030  lq          $a3, 0x30($sp)
    ctx->pc = 0x791ab4u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x791ab8: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x791AB8u;
    {
        const bool branch_taken_0x791ab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x791ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791AB8u;
        // 0x791abc: 0x7ba80040  lq          $t0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791ab8) {
            ctx->pc = 0x791B14u;
            goto label_791b14;
        }
    }
    ctx->pc = 0x791AC0u;
    // 0x791ac0: 0x8d0301d4  lw          $v1, 0x1D4($t0)
    ctx->pc = 0x791ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 468)));
    // 0x791ac4: 0x758021  addu        $s0, $v1, $s5
    ctx->pc = 0x791ac4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x791ac8: 0x9202002a  lbu         $v0, 0x2A($s0)
    ctx->pc = 0x791ac8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 42)));
    // 0x791acc: 0x2c420065  sltiu       $v0, $v0, 0x65
    ctx->pc = 0x791accu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x791ad0: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x791AD0u;
    {
        const bool branch_taken_0x791ad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x791ad0) {
            ctx->pc = 0x791AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x791AD0u;
            // 0x791ad4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x791B18u;
            goto label_791b18;
        }
    }
    ctx->pc = 0x791AD8u;
    // 0x791ad8: 0x9203002a  lbu         $v1, 0x2A($s0)
    ctx->pc = 0x791ad8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 42)));
    // 0x791adc: 0x74102a  slt         $v0, $v1, $s4
    ctx->pc = 0x791adcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x791ae0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x791AE0u;
    {
        const bool branch_taken_0x791ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x791ae0) {
            ctx->pc = 0x791AF4u;
            goto label_791af4;
        }
    }
    ctx->pc = 0x791AE8u;
    // 0x791ae8: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x791ae8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791aec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x791AECu;
    {
        const bool branch_taken_0x791aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x791AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791AECu;
        // 0x791af0: 0x8e12002c  lw          $s2, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791aec) {
            ctx->pc = 0x791B10u;
            goto label_791b10;
        }
    }
    ctx->pc = 0x791AF4u;
label_791af4:
    // 0x791af4: 0x54740008  bnel        $v1, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x791AF4u;
    {
        const bool branch_taken_0x791af4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x791af4) {
            ctx->pc = 0x791AF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x791AF4u;
            // 0x791af8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x791B18u;
            goto label_791b18;
        }
    }
    ctx->pc = 0x791AFCu;
    // 0x791afc: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x791afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x791b00: 0x72102b  sltu        $v0, $v1, $s2
    ctx->pc = 0x791b00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x791b04: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x791B04u;
    {
        const bool branch_taken_0x791b04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x791b04) {
            ctx->pc = 0x791B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x791B04u;
            // 0x791b08: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x791B18u;
            goto label_791b18;
        }
    }
    ctx->pc = 0x791B0Cu;
    // 0x791b0c: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x791b0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_791b10:
    // 0x791b10: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x791b10u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_791b14:
    // 0x791b14: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x791b14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_791b18:
    // 0x791b18: 0x227102a  slt         $v0, $s1, $a3
    ctx->pc = 0x791b18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x791b1c: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x791B1Cu;
    {
        const bool branch_taken_0x791b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x791B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791B1Cu;
        // 0x791b20: 0x26b50090  addiu       $s5, $s5, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791b1c) {
            ctx->pc = 0x791A98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_791a98;
        }
    }
    ctx->pc = 0x791B24u;
label_791b24:
    // 0x791b24: 0x6c20007  bltzl       $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x791B24u;
    {
        const bool branch_taken_0x791b24 = (GPR_S32(ctx, 22) < 0);
        if (branch_taken_0x791b24) {
            ctx->pc = 0x791B28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x791B24u;
            // 0x791b28: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x791B44u;
            goto label_791b44;
        }
    }
    ctx->pc = 0x791B2Cu;
    // 0x791b2c: 0xa4d60000  sh          $s6, 0x0($a2)
    ctx->pc = 0x791b2cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 22));
    // 0x791b30: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x791b30u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x791b34: 0x2fe102a  slt         $v0, $s7, $fp
    ctx->pc = 0x791b34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x791b38: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x791B38u;
    {
        const bool branch_taken_0x791b38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x791B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791B38u;
        // 0x791b3c: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791b38) {
            ctx->pc = 0x791B50u;
            goto label_791b50;
        }
    }
    ctx->pc = 0x791B40u;
    // 0x791b40: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x791b40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_791b44:
    // 0x791b44: 0x27e102a  slt         $v0, $s3, $fp
    ctx->pc = 0x791b44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x791b48: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x791B48u;
    {
        const bool branch_taken_0x791b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x791B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791B48u;
        // 0x791b4c: 0x3c030095  lui         $v1, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791b48) {
            ctx->pc = 0x791A58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_791a58;
        }
    }
    ctx->pc = 0x791B50u;
label_791b50:
    // 0x791b50: 0x16fe007b  bne         $s7, $fp, . + 4 + (0x7B << 2)
    ctx->pc = 0x791B50u;
    {
        const bool branch_taken_0x791b50 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 30));
        ctx->pc = 0x791B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791B50u;
        // 0x791b54: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791b50) {
            ctx->pc = 0x791D40u;
            goto label_791d40;
        }
    }
    ctx->pc = 0x791B58u;
    // 0x791b58: 0x3c150095  lui         $s5, 0x95
    ctx->pc = 0x791b58u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)149 << 16));
    // 0x791b5c: 0x26eaffff  addiu       $t2, $s7, -0x1
    ctx->pc = 0x791b5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
    // 0x791b60: 0x2a0602d  daddu       $t4, $s5, $zero
    ctx->pc = 0x791b60u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791b64: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x791b64u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_791b68:
    // 0x791b68: 0x19400015  blez        $t2, . + 4 + (0x15 << 2)
    ctx->pc = 0x791B68u;
    {
        const bool branch_taken_0x791b68 = (GPR_S32(ctx, 10) <= 0);
        ctx->pc = 0x791B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791B68u;
        // 0x791b6c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791b68) {
            ctx->pc = 0x791BC0u;
            goto label_791bc0;
        }
    }
    ctx->pc = 0x791B70u;
    // 0x791b70: 0x258801c8  addiu       $t0, $t4, 0x1C8
    ctx->pc = 0x791b70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 12), 456));
    // 0x791b74: 0x140482d  daddu       $t1, $t2, $zero
    ctx->pc = 0x791b74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791b78: 0x26670001  addiu       $a3, $s3, 0x1
    ctx->pc = 0x791b78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x791b7c: 0x0  nop
    ctx->pc = 0x791b7cu;
    // NOP
label_791b80:
    // 0x791b80: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x791b80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x791b84: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x791b84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x791b88: 0x482821  addu        $a1, $v0, $t0
    ctx->pc = 0x791b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x791b8c: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x791b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x791b90: 0x84a40000  lh          $a0, 0x0($a1)
    ctx->pc = 0x791b90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x791b94: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x791b94u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x791b98: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x791b98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x791b9c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x791B9Cu;
    {
        const bool branch_taken_0x791b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x791BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791B9Cu;
        // 0x791ba0: 0x94660000  lhu         $a2, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791b9c) {
            ctx->pc = 0x791BB0u;
            goto label_791bb0;
        }
    }
    ctx->pc = 0x791BA4u;
    // 0x791ba4: 0xa4a60000  sh          $a2, 0x0($a1)
    ctx->pc = 0x791ba4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x791ba8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x791ba8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791bac: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x791bacu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_791bb0:
    // 0x791bb0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x791bb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791bb4: 0x269102a  slt         $v0, $s3, $t1
    ctx->pc = 0x791bb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x791bb8: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x791BB8u;
    {
        const bool branch_taken_0x791bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x791BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791BB8u;
        // 0x791bbc: 0x26670001  addiu       $a3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791bb8) {
            ctx->pc = 0x791B80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_791b80;
        }
    }
    ctx->pc = 0x791BC0u;
label_791bc0:
    // 0x791bc0: 0x5160ffe9  beql        $t3, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x791BC0u;
    {
        const bool branch_taken_0x791bc0 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x791bc0) {
            ctx->pc = 0x791BC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x791BC0u;
            // 0x791bc4: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x791B68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_791b68;
        }
    }
    ctx->pc = 0x791BC8u;
    // 0x791bc8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x791bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x791bcc: 0x8c62b8c0  lw          $v0, -0x4740($v1)
    ctx->pc = 0x791bccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88B8C0u));
    // 0x791bd0: 0x86a301c8  lh          $v1, 0x1C8($s5)
    ctx->pc = 0x791bd0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 456)));
    // 0x791bd4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x791bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x791bd8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x791bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x791bdc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x791bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x791be0: 0x86a201c8  lh          $v0, 0x1C8($s5)
    ctx->pc = 0x791be0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 456)));
    // 0x791be4: 0x1ae0001f  blez        $s7, . + 4 + (0x1F << 2)
    ctx->pc = 0x791BE4u;
    {
        const bool branch_taken_0x791be4 = (GPR_S32(ctx, 23) <= 0);
        ctx->pc = 0x791BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791BE4u;
        // 0x791be8: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791be4) {
            ctx->pc = 0x791C64u;
            goto label_791c64;
        }
    }
    ctx->pc = 0x791BECu;
    // 0x791bec: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x791becu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x791bf0: 0x24140090  addiu       $s4, $zero, 0x90
    ctx->pc = 0x791bf0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x791bf4: 0x245201f8  addiu       $s2, $v0, 0x1F8
    ctx->pc = 0x791bf4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x791bf8: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x791bf8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x791bfc: 0x26b101c8  addiu       $s1, $s5, 0x1C8
    ctx->pc = 0x791bfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 456));
    // 0x791c00: 0x2e0982d  daddu       $s3, $s7, $zero
    ctx->pc = 0x791c00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791c04: 0x0  nop
    ctx->pc = 0x791c04u;
    // NOP
label_791c08:
    // 0x791c08: 0x86220000  lh          $v0, 0x0($s1)
    ctx->pc = 0x791c08u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x791c0c: 0x8e4501d4  lw          $a1, 0x1D4($s2)
    ctx->pc = 0x791c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 468)));
    // 0x791c10: 0x541018  mult        $v0, $v0, $s4
    ctx->pc = 0x791c10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x791c14: 0xa28021  addu        $s0, $a1, $v0
    ctx->pc = 0x791c14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x791c18: 0x8203006d  lb          $v1, 0x6D($s0)
    ctx->pc = 0x791c18u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 109)));
    // 0x791c1c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x791C1Cu;
    {
        const bool branch_taken_0x791c1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x791C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791C1Cu;
        // 0x791c20: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791c1c) {
            ctx->pc = 0x791C44u;
            goto label_791c44;
        }
    }
    ctx->pc = 0x791C24u;
    // 0x791c24: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x791C24u;
    {
        const bool branch_taken_0x791c24 = (GPR_S32(ctx, 4) >= 0);
        if (branch_taken_0x791c24) {
            ctx->pc = 0x791C3Cu;
            goto label_791c3c;
        }
    }
    ctx->pc = 0x791C2Cu;
    // 0x791c2c: 0x86020028  lh          $v0, 0x28($s0)
    ctx->pc = 0x791c2cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x791c30: 0x541818  mult        $v1, $v0, $s4
    ctx->pc = 0x791c30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x791c34: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x791c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x791c38: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x791c38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_791c3c:
    // 0x791c3c: 0xc1e33e6  jal         func_78CF98
    ctx->pc = 0x791C3Cu;
    SET_GPR_U32(ctx, 31, 0x791C44u);
    ctx->pc = 0x78CF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CF98u, 0x791C3Cu, 0x791C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x791C44u;
label_791c44:
    // 0x791c44: 0xa216006d  sb          $s6, 0x6D($s0)
    ctx->pc = 0x791c44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 109), (uint8_t)GPR_U32(ctx, 22));
    // 0x791c48: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x791c48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x791c4c: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x791c4cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x791c50: 0x8e420170  lw          $v0, 0x170($s2)
    ctx->pc = 0x791c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 368)));
    // 0x791c54: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x791c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x791c58: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x791c58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x791c5c: 0x1660ffea  bnez        $s3, . + 4 + (-0x16 << 2)
    ctx->pc = 0x791C5Cu;
    {
        const bool branch_taken_0x791c5c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x791C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791C5Cu;
        // 0x791c60: 0xa203002a  sb          $v1, 0x2A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 42), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791c5c) {
            ctx->pc = 0x791C08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_791c08;
        }
    }
    ctx->pc = 0x791C64u;
label_791c64:
    // 0x791c64: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x791c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x791c68: 0x86a401c8  lh          $a0, 0x1C8($s5)
    ctx->pc = 0x791c68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 456)));
    // 0x791c6c: 0x244901f8  addiu       $t1, $v0, 0x1F8
    ctx->pc = 0x791c6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x791c70: 0x24050090  addiu       $a1, $zero, 0x90
    ctx->pc = 0x791c70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x791c74: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x791c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x791c78: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x791c78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x791c7c: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x791c7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x791c80: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x791c80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x791c84: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x791c84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x791c88: 0x277382a  slt         $a3, $s3, $s7
    ctx->pc = 0x791c88u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x791c8c: 0x8d2201d4  lw          $v0, 0x1D4($t1)
    ctx->pc = 0x791c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 468)));
    // 0x791c90: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x791c90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x791c94: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x791c94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x791c98: 0x86a301c8  lh          $v1, 0x1C8($s5)
    ctx->pc = 0x791c98u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 456)));
    // 0x791c9c: 0x8d2201d4  lw          $v0, 0x1D4($t1)
    ctx->pc = 0x791c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 468)));
    // 0x791ca0: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x791ca0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x791ca4: 0x96a401c8  lhu         $a0, 0x1C8($s5)
    ctx->pc = 0x791ca4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 456)));
    // 0x791ca8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x791ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x791cac: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x791cacu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x791cb0: 0x86a201c8  lh          $v0, 0x1C8($s5)
    ctx->pc = 0x791cb0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 456)));
    // 0x791cb4: 0x8d2301d4  lw          $v1, 0x1D4($t1)
    ctx->pc = 0x791cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 468)));
    // 0x791cb8: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x791cb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x791cbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x791cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x791cc0: 0x10e0001e  beqz        $a3, . + 4 + (0x1E << 2)
    ctx->pc = 0x791CC0u;
    {
        const bool branch_taken_0x791cc0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x791CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791CC0u;
        // 0x791cc4: 0xa4480028  sh          $t0, 0x28($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 40), (uint16_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791cc0) {
            ctx->pc = 0x791D3Cu;
            goto label_791d3c;
        }
    }
    ctx->pc = 0x791CC8u;
    // 0x791cc8: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x791cc8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791ccc: 0x24080090  addiu       $t0, $zero, 0x90
    ctx->pc = 0x791cccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x791cd0: 0x254201c8  addiu       $v0, $t2, 0x1C8
    ctx->pc = 0x791cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 456));
    // 0x791cd4: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x791cd4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x791cd8: 0x24470002  addiu       $a3, $v0, 0x2
    ctx->pc = 0x791cd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x791cdc: 0x0  nop
    ctx->pc = 0x791cdcu;
    // NOP
label_791ce0:
    // 0x791ce0: 0x854301c8  lh          $v1, 0x1C8($t2)
    ctx->pc = 0x791ce0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 456)));
    // 0x791ce4: 0x132840  sll         $a1, $s3, 1
    ctx->pc = 0x791ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x791ce8: 0x8d2201d4  lw          $v0, 0x1D4($t1)
    ctx->pc = 0x791ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 468)));
    // 0x791cec: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x791cecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x791cf0: 0x681818  mult        $v1, $v1, $t0
    ctx->pc = 0x791cf0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x791cf4: 0x94e40000  lhu         $a0, 0x0($a3)
    ctx->pc = 0x791cf4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x791cf8: 0x277302a  slt         $a2, $s3, $s7
    ctx->pc = 0x791cf8u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x791cfc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x791cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x791d00: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x791d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x791d04: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x791d04u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x791d08: 0x84e20000  lh          $v0, 0x0($a3)
    ctx->pc = 0x791d08u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x791d0c: 0x8d2301d4  lw          $v1, 0x1D4($t1)
    ctx->pc = 0x791d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 468)));
    // 0x791d10: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x791d10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x791d14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x791d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x791d18: 0xac4b0000  sw          $t3, 0x0($v0)
    ctx->pc = 0x791d18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 11));
    // 0x791d1c: 0x84e30000  lh          $v1, 0x0($a3)
    ctx->pc = 0x791d1cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x791d20: 0x8d2401d4  lw          $a0, 0x1D4($t1)
    ctx->pc = 0x791d20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 468)));
    // 0x791d24: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x791d24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x791d28: 0x681818  mult        $v1, $v1, $t0
    ctx->pc = 0x791d28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x791d2c: 0x954201c8  lhu         $v0, 0x1C8($t2)
    ctx->pc = 0x791d2cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 456)));
    // 0x791d30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x791d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x791d34: 0x14c0ffea  bnez        $a2, . + 4 + (-0x16 << 2)
    ctx->pc = 0x791D34u;
    {
        const bool branch_taken_0x791d34 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x791D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791D34u;
        // 0x791d38: 0xa4620028  sh          $v0, 0x28($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791d34) {
            ctx->pc = 0x791CE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_791ce0;
        }
    }
    ctx->pc = 0x791D3Cu;
label_791d3c:
    // 0x791d3c: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x791d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_791d40:
    // 0x791d40: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x791d40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x791d44: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x791d44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x791d48: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x791d48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x791d4c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x791d4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x791d50: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x791d50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x791d54: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x791d54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x791d58: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x791d58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x791d5c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x791d5cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x791d60: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x791d60u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x791d64: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x791d64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x791d68: 0x3e00008  jr          $ra
    ctx->pc = 0x791D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x791D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791D68u;
        // 0x791d6c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x791D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x791D70u;
}
