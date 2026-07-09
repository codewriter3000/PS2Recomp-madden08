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

// Function: sub_001F18F8
// Address: 0x1f18f8 - 0x1f1af8
void sub_001F18F8_0x1f18f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F18F8_0x1f18f8");
#endif

    switch (ctx->pc) {
        case 0x1f1988u: goto label_1f1988;
        case 0x1f19b8u: goto label_1f19b8;
        case 0x1f19e0u: goto label_1f19e0;
        default: break;
    }

    ctx->pc = 0x1f18f8u;

    // 0x1f18f8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1f18f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1f18fc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1f18fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f1900: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1f1900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1f1904: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1f1904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f1908: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1f1908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1f190c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1f190cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1910: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1f1910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1f1914: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f1914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1918: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1f1918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1f191c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1f191cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1920: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1f1920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1f1924: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1f1924u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1928: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1f1928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1f192c: 0x317400ff  andi        $s4, $t3, 0xFF
    ctx->pc = 0x1f192cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x1f1930: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1f1930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1f1934: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x1f1934u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1938: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x1f1938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x1f193c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x1f193cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1940: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x1f1940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x1f1944: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x1f1944u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1948: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f1948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f194c: 0x315e00ff  andi        $fp, $t2, 0xFF
    ctx->pc = 0x1f194cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x1f1950: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1f1950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1f1954: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f1954u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1958: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1f1958u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1f195c: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x1f195cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f1960: 0xa3a00003  sb          $zero, 0x3($sp)
    ctx->pc = 0x1f1960u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f1964: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x1f1964u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f1968: 0x12230009  beq         $s1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F1968u;
    {
        const bool branch_taken_0x1f1968 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x1F196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1968u;
        // 0x1f196c: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1968) {
            ctx->pc = 0x1F1990u;
            goto label_1f1990;
        }
    }
    ctx->pc = 0x1F1970u;
    // 0x1f1970: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f1970u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f1974: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f1974u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1978: 0x24a5fa28  addiu       $a1, $a1, -0x5D8
    ctx->pc = 0x1f1978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965800));
    // 0x1f197c: 0x37a70001  ori         $a3, $sp, 0x1
    ctx->pc = 0x1f197cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x1f1980: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F1980u;
    SET_GPR_U32(ctx, 31, 0x1F1988u);
    ctx->pc = 0x1F1984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1980u;
    // 0x1f1984: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F1980u, 0x1F1988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1988u;
label_1f1988:
    // 0x1f1988: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F1988u;
    {
        const bool branch_taken_0x1f1988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F198Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1988u;
        // 0x1f198c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1988) {
            ctx->pc = 0x1F1994u;
            goto label_1f1994;
        }
    }
    ctx->pc = 0x1F1990u;
label_1f1990:
    // 0x1f1990: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x1f1990u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_1f1994:
    // 0x1f1994: 0x14800014  bnez        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1F1994u;
    {
        const bool branch_taken_0x1f1994 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1994u;
        // 0x1f1998: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1994) {
            ctx->pc = 0x1F19E8u;
            goto label_1f19e8;
        }
    }
    ctx->pc = 0x1F199Cu;
    // 0x1f199c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f199cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f19a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f19a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f19a4: 0x24a5fa28  addiu       $a1, $a1, -0x5D8
    ctx->pc = 0x1f19a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965800));
    // 0x1f19a8: 0x37a60002  ori         $a2, $sp, 0x2
    ctx->pc = 0x1f19a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x1f19ac: 0x37a70003  ori         $a3, $sp, 0x3
    ctx->pc = 0x1f19acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)3);
    // 0x1f19b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F19B0u;
    SET_GPR_U32(ctx, 31, 0x1F19B8u);
    ctx->pc = 0x1F19B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F19B0u;
    // 0x1f19b4: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F19B0u, 0x1F19B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F19B8u;
label_1f19b8:
    // 0x1f19b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f19b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f19bc: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F19BCu;
    {
        const bool branch_taken_0x1f19bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F19C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F19BCu;
        // 0x1f19c0: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f19bc) {
            ctx->pc = 0x1F19E8u;
            goto label_1f19e8;
        }
    }
    ctx->pc = 0x1F19C4u;
    // 0x1f19c4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1f19c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1f19c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f19c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f19cc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1f19ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f19d0: 0x24a58bb0  addiu       $a1, $a1, -0x7450
    ctx->pc = 0x1f19d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937520));
    // 0x1f19d4: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1f19d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1f19d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F19D8u;
    SET_GPR_U32(ctx, 31, 0x1F19E0u);
    ctx->pc = 0x1F19DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F19D8u;
    // 0x1f19dc: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F19D8u, 0x1F19E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F19E0u;
label_1f19e0:
    // 0x1f19e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f19e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f19e4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1f19e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_1f19e8:
    // 0x1f19e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F19E8u;
    {
        const bool branch_taken_0x1f19e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F19ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F19E8u;
        // 0x1f19ec: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f19e8) {
            ctx->pc = 0x1F19F8u;
            goto label_1f19f8;
        }
    }
    ctx->pc = 0x1F19F0u;
    // 0x1f19f0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F19F0u;
    {
        const bool branch_taken_0x1f19f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f19f0) {
            ctx->pc = 0x1F19F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F19F0u;
            // 0x1f19f4: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F19F8u;
            goto label_1f19f8;
        }
    }
    ctx->pc = 0x1F19F8u;
label_1f19f8:
    // 0x1f19f8: 0x1480002f  bnez        $a0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1F19F8u;
    {
        const bool branch_taken_0x1f19f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F19FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F19F8u;
        // 0x1f19fc: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f19f8) {
            ctx->pc = 0x1F1AB8u;
            goto label_1f1ab8;
        }
    }
    ctx->pc = 0x1F1A00u;
    // 0x1f1a00: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1f1a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f1a04: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F1A04u;
    {
        const bool branch_taken_0x1f1a04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F1A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1A04u;
        // 0x1f1a08: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1a04) {
            ctx->pc = 0x1F1A14u;
            goto label_1f1a14;
        }
    }
    ctx->pc = 0x1F1A0Cu;
    // 0x1f1a0c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F1A0Cu;
    {
        const bool branch_taken_0x1f1a0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1a0c) {
            ctx->pc = 0x1F1A18u;
            goto label_1f1a18;
        }
    }
    ctx->pc = 0x1F1A14u;
label_1f1a14:
    // 0x1f1a14: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1f1a14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f1a18:
    // 0x1f1a18: 0x14800027  bnez        $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1F1A18u;
    {
        const bool branch_taken_0x1f1a18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1A18u;
        // 0x1f1a1c: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1a18) {
            ctx->pc = 0x1F1AB8u;
            goto label_1f1ab8;
        }
    }
    ctx->pc = 0x1F1A20u;
    // 0x1f1a20: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F1A20u;
    {
        const bool branch_taken_0x1f1a20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1a20) {
            ctx->pc = 0x1F1A34u;
            goto label_1f1a34;
        }
    }
    ctx->pc = 0x1F1A28u;
    // 0x1f1a28: 0x16800002  bnez        $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F1A28u;
    {
        const bool branch_taken_0x1f1a28 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1A28u;
        // 0x1f1a2c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1a28) {
            ctx->pc = 0x1F1A34u;
            goto label_1f1a34;
        }
    }
    ctx->pc = 0x1F1A30u;
    // 0x1f1a30: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x1f1a30u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_1f1a34:
    // 0x1f1a34: 0x14800020  bnez        $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1F1A34u;
    {
        const bool branch_taken_0x1f1a34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1A34u;
        // 0x1f1a38: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1a34) {
            ctx->pc = 0x1F1AB8u;
            goto label_1f1ab8;
        }
    }
    ctx->pc = 0x1F1A3Cu;
    // 0x1f1a3c: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F1A3Cu;
    {
        const bool branch_taken_0x1f1a3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1A3Cu;
        // 0x1f1a40: 0x2d31026  xor         $v0, $s6, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1a3c) {
            ctx->pc = 0x1F1A68u;
            goto label_1f1a68;
        }
    }
    ctx->pc = 0x1F1A44u;
    // 0x1f1a44: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x1f1a44u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x1f1a48: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F1A48u;
    {
        const bool branch_taken_0x1f1a48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1A48u;
        // 0x1f1a4c: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1a48) {
            ctx->pc = 0x1F1A68u;
            goto label_1f1a68;
        }
    }
    ctx->pc = 0x1F1A50u;
    // 0x1f1a50: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x1f1a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1f1a54: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F1A54u;
    {
        const bool branch_taken_0x1f1a54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F1A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1A54u;
        // 0x1f1a58: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1a54) {
            ctx->pc = 0x1F1A68u;
            goto label_1f1a68;
        }
    }
    ctx->pc = 0x1F1A5Cu;
    // 0x1f1a5c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f1a5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1a60: 0x215100a  movz        $v0, $s0, $s5
    ctx->pc = 0x1f1a60u;
    if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x1f1a64: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x1f1a64u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_1f1a68:
    // 0x1f1a68: 0x14800013  bnez        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F1A68u;
    {
        const bool branch_taken_0x1f1a68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1A68u;
        // 0x1f1a6c: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1a68) {
            ctx->pc = 0x1F1AB8u;
            goto label_1f1ab8;
        }
    }
    ctx->pc = 0x1F1A70u;
    // 0x1f1a70: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F1A70u;
    {
        const bool branch_taken_0x1f1a70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1A70u;
        // 0x1f1a74: 0x93a20002  lbu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1a70) {
            ctx->pc = 0x1F1A90u;
            goto label_1f1a90;
        }
    }
    ctx->pc = 0x1F1A78u;
    // 0x1f1a78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F1A78u;
    {
        const bool branch_taken_0x1f1a78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1A78u;
        // 0x1f1a7c: 0x93a20003  lbu         $v0, 0x3($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1a78) {
            ctx->pc = 0x1F1A90u;
            goto label_1f1a90;
        }
    }
    ctx->pc = 0x1F1A80u;
    // 0x1f1a80: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F1A80u;
    {
        const bool branch_taken_0x1f1a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1A80u;
        // 0x1f1a84: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1a80) {
            ctx->pc = 0x1F1A90u;
            goto label_1f1a90;
        }
    }
    ctx->pc = 0x1F1A88u;
    // 0x1f1a88: 0x384203f1  xori        $v0, $v0, 0x3F1
    ctx->pc = 0x1f1a88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1009);
    // 0x1f1a8c: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x1f1a8cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_1f1a90:
    // 0x1f1a90: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F1A90u;
    {
        const bool branch_taken_0x1f1a90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1A90u;
        // 0x1f1a94: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1a90) {
            ctx->pc = 0x1F1AB8u;
            goto label_1f1ab8;
        }
    }
    ctx->pc = 0x1F1A98u;
    // 0x1f1a98: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F1A98u;
    {
        const bool branch_taken_0x1f1a98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1a98) {
            ctx->pc = 0x1F1AB8u;
            goto label_1f1ab8;
        }
    }
    ctx->pc = 0x1F1AA0u;
    // 0x1f1aa0: 0x16e00005  bnez        $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F1AA0u;
    {
        const bool branch_taken_0x1f1aa0 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1AA0u;
        // 0x1f1aa4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1aa0) {
            ctx->pc = 0x1F1AB8u;
            goto label_1f1ab8;
        }
    }
    ctx->pc = 0x1F1AA8u;
    // 0x1f1aa8: 0x3aa20003  xori        $v0, $s5, 0x3
    ctx->pc = 0x1f1aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)3);
    // 0x1f1aac: 0x21e180b  movn        $v1, $s0, $fp
    ctx->pc = 0x1f1aacu;
    if (GPR_U64(ctx, 30) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
    // 0x1f1ab0: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x1f1ab0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x1f1ab4: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1f1ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_1f1ab8:
    // 0x1f1ab8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F1AB8u;
    {
        const bool branch_taken_0x1f1ab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1ab8) {
            ctx->pc = 0x1F1ABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1AB8u;
            // 0x1f1abc: 0xa0500000  sb          $s0, 0x0($v0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1AC0u;
            goto label_1f1ac0;
        }
    }
    ctx->pc = 0x1F1AC0u;
label_1f1ac0:
    // 0x1f1ac0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1f1ac0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f1ac4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1f1ac4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1ac8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1f1ac8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f1acc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1f1accu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f1ad0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1f1ad0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f1ad4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1f1ad4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f1ad8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1f1ad8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f1adc: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1f1adcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f1ae0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x1f1ae0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f1ae4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x1f1ae4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f1ae8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f1ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f1aec: 0x3e00008  jr          $ra
    ctx->pc = 0x1F1AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1AECu;
        // 0x1f1af0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1AF4u;
    // 0x1f1af4: 0x0  nop
    ctx->pc = 0x1f1af4u;
    // NOP
}
