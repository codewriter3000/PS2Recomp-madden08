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

// Function: sub_001C1880
// Address: 0x1c1880 - 0x1c1a68
void sub_001C1880_0x1c1880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1880_0x1c1880");
#endif

    switch (ctx->pc) {
        case 0x1c18acu: goto label_1c18ac;
        case 0x1c18ccu: goto label_1c18cc;
        case 0x1c18e0u: goto label_1c18e0;
        case 0x1c18f4u: goto label_1c18f4;
        case 0x1c192cu: goto label_1c192c;
        case 0x1c1950u: goto label_1c1950;
        case 0x1c1960u: goto label_1c1960;
        case 0x1c1970u: goto label_1c1970;
        case 0x1c1978u: goto label_1c1978;
        case 0x1c19bcu: goto label_1c19bc;
        case 0x1c1a0cu: goto label_1c1a0c;
        case 0x1c1a24u: goto label_1c1a24;
        case 0x1c1a34u: goto label_1c1a34;
        default: break;
    }

    ctx->pc = 0x1c1880u;

    // 0x1c1880: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1c1880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1c1884: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1c1884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x1c1888: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1c1888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x1c188c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1c188cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x1c1890: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1c1890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x1c1894: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1c1894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1c1898: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x1c1898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x1c189c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x1c189cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x1c18a0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1c18a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1c18a4: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1C18A4u;
    SET_GPR_U32(ctx, 31, 0x1C18ACu);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1C18A4u, 0x1C18ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C18ACu;
label_1c18ac:
    // 0x1c18ac: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c18acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c18b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c18b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c18b4: 0x24a50790  addiu       $a1, $a1, 0x790
    ctx->pc = 0x1c18b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1936));
    // 0x1c18b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c18b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c18bc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c18bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c18c0: 0x240707ff  addiu       $a3, $zero, 0x7FF
    ctx->pc = 0x1c18c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x1c18c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C18C4u;
    SET_GPR_U32(ctx, 31, 0x1C18CCu);
    ctx->pc = 0x1C18C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C18C4u;
    // 0x1c18c8: 0x240803ff  addiu       $t0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C18C4u, 0x1C18CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C18CCu;
label_1c18cc:
    // 0x1c18cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c18ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c18d0: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C18D0u;
    {
        const bool branch_taken_0x1c18d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C18D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C18D0u;
        // 0x1c18d4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c18d0) {
            ctx->pc = 0x1C18F8u;
            goto label_1c18f8;
        }
    }
    ctx->pc = 0x1C18D8u;
    // 0x1c18d8: 0xc0703a0  jal         func_1C0E80
    ctx->pc = 0x1C18D8u;
    SET_GPR_U32(ctx, 31, 0x1C18E0u);
    ctx->pc = 0x1C0E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0E80u, 0x1C18D8u, 0x1C18E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C18E0u;
label_1c18e0:
    // 0x1c18e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c18e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c18e4: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C18E4u;
    {
        const bool branch_taken_0x1c18e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c18e4) {
            ctx->pc = 0x1C18F8u;
            goto label_1c18f8;
        }
    }
    ctx->pc = 0x1C18ECu;
    // 0x1c18ec: 0xc1eb500  jal         func_7AD400
    ctx->pc = 0x1C18ECu;
    SET_GPR_U32(ctx, 31, 0x1C18F4u);
    ctx->pc = 0x1C18F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C18ECu;
    // 0x1c18f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD400u, 0x1C18ECu, 0x1C18F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C18F4u;
label_1c18f4:
    // 0x1c18f4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1c18f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c18f8:
    // 0x1c18f8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c18f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c18fc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1c18fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1c1900: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c1900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c1904: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1c1904u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1c1908: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1c1908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1c190c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C190Cu;
    {
        const bool branch_taken_0x1c190c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C190Cu;
        // 0x1c1910: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c190c) {
            ctx->pc = 0x1C1930u;
            goto label_1c1930;
        }
    }
    ctx->pc = 0x1C1914u;
    // 0x1c1914: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c1914u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c1918: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c1918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c191c: 0x24a50f30  addiu       $a1, $a1, 0xF30
    ctx->pc = 0x1c191cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3888));
    // 0x1c1920: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c1920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1924: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C1924u;
    SET_GPR_U32(ctx, 31, 0x1C192Cu);
    ctx->pc = 0x1C1928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1924u;
    // 0x1c1928: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C1924u, 0x1C192Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C192Cu;
label_1c192c:
    // 0x1c192c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c192cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c1930:
    // 0x1c1930: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x1c1930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1c1934: 0x12020024  beq         $s0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1C1934u;
    {
        const bool branch_taken_0x1c1934 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C1938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1934u;
        // 0x1c1938: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1934) {
            ctx->pc = 0x1C19C8u;
            goto label_1c19c8;
        }
    }
    ctx->pc = 0x1C193Cu;
    // 0x1c193c: 0x3c160011  lui         $s6, 0x11
    ctx->pc = 0x1c193cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17 << 16));
    // 0x1c1940: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1c1940u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1944: 0x3c140012  lui         $s4, 0x12
    ctx->pc = 0x1c1944u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)18 << 16));
    // 0x1c1948: 0x24130015  addiu       $s3, $zero, 0x15
    ctx->pc = 0x1c1948u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1c194c: 0x0  nop
    ctx->pc = 0x1c194cu;
    // NOP
label_1c1950:
    // 0x1c1950: 0x26c57330  addiu       $a1, $s6, 0x7330
    ctx->pc = 0x1c1950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 29488));
    // 0x1c1954: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c1954u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1958: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C1958u;
    SET_GPR_U32(ctx, 31, 0x1C1960u);
    ctx->pc = 0x1C195Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1958u;
    // 0x1c195c: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C1958u, 0x1C1960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1960u;
label_1c1960:
    // 0x1c1960: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c1960u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1964: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1C1964u;
    {
        const bool branch_taken_0x1c1964 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1964u;
        // 0x1c1968: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1964) {
            ctx->pc = 0x1C19C0u;
            goto label_1c19c0;
        }
    }
    ctx->pc = 0x1C196Cu;
    // 0x1c196c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1c196cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c1970:
    // 0x1c1970: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1C1970u;
    SET_GPR_U32(ctx, 31, 0x1C1978u);
    ctx->pc = 0x1C1974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1970u;
    // 0x1c1974: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1C1970u, 0x1C1978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1978u;
label_1c1978:
    // 0x1c1978: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1c1978u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c197c: 0x710c2  srl         $v0, $a3, 3
    ctx->pc = 0x1c197cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 7), 3));
    // 0x1c1980: 0x30e50007  andi        $a1, $a3, 0x7
    ctx->pc = 0x1c1980u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)7);
    // 0x1c1984: 0x2423021  addu        $a2, $s2, $v0
    ctx->pc = 0x1c1984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1c1988: 0xb01804  sllv        $v1, $s0, $a1
    ctx->pc = 0x1c1988u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 5) & 0x1F));
    // 0x1c198c: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x1c198cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c1990: 0x831024  and         $v0, $a0, $v1
    ctx->pc = 0x1c1990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c1994: 0x5043fff6  beql        $v0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1C1994u;
    {
        const bool branch_taken_0x1c1994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c1994) {
            ctx->pc = 0x1C1998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1994u;
            // 0x1c1998: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1970u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c1970;
        }
    }
    ctx->pc = 0x1C199Cu;
    // 0x1c199c: 0xb51004  sllv        $v0, $s5, $a1
    ctx->pc = 0x1c199cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), GPR_U32(ctx, 5) & 0x1F));
    // 0x1c19a0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c19a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c19a4: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x1c19a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x1c19a8: 0x26850f80  addiu       $a1, $s4, 0xF80
    ctx->pc = 0x1c19a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 3968));
    // 0x1c19ac: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x1c19acu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c19b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c19b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c19b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C19B4u;
    SET_GPR_U32(ctx, 31, 0x1C19BCu);
    ctx->pc = 0x1C19B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C19B4u;
    // 0x1c19b8: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C19B4u, 0x1C19BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C19BCu;
label_1c19bc:
    // 0x1c19bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c19bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c19c0:
    // 0x1c19c0: 0x1613ffe3  bne         $s0, $s3, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1C19C0u;
    {
        const bool branch_taken_0x1c19c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 19));
        ctx->pc = 0x1C19C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C19C0u;
        // 0x1c19c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c19c0) {
            ctx->pc = 0x1C1950u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c1950;
        }
    }
    ctx->pc = 0x1C19C8u;
label_1c19c8:
    // 0x1c19c8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C19C8u;
    {
        const bool branch_taken_0x1c19c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C19CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C19C8u;
        // 0x1c19cc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c19c8) {
            ctx->pc = 0x1C19ECu;
            goto label_1c19ec;
        }
    }
    ctx->pc = 0x1C19D0u;
    // 0x1c19d0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c19d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c19d4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C19D4u;
    {
        const bool branch_taken_0x1c19d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C19D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C19D4u;
        // 0x1c19d8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c19d4) {
            ctx->pc = 0x1C19ECu;
            goto label_1c19ec;
        }
    }
    ctx->pc = 0x1C19DCu;
    // 0x1c19dc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C19DCu;
    {
        const bool branch_taken_0x1c19dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C19E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C19DCu;
        // 0x1c19e0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c19dc) {
            ctx->pc = 0x1C19ECu;
            goto label_1c19ec;
        }
    }
    ctx->pc = 0x1C19E4u;
    // 0x1c19e4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C19E4u;
    {
        const bool branch_taken_0x1c19e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C19E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C19E4u;
        // 0x1c19e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c19e4) {
            ctx->pc = 0x1C19F4u;
            goto label_1c19f4;
        }
    }
    ctx->pc = 0x1C19ECu;
label_1c19ec:
    // 0x1c19ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c19ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c19f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c19f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c19f4:
    // 0x1c19f4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C19F4u;
    {
        const bool branch_taken_0x1c19f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C19F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C19F4u;
        // 0x1c19f8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c19f4) {
            ctx->pc = 0x1C1A14u;
            goto label_1c1a14;
        }
    }
    ctx->pc = 0x1C19FCu;
    // 0x1c19fc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C19FCu;
    {
        const bool branch_taken_0x1c19fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C19FCu;
        // 0x1c1a00: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c19fc) {
            ctx->pc = 0x1C1A24u;
            goto label_1c1a24;
        }
    }
    ctx->pc = 0x1C1A04u;
    // 0x1c1a04: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C1A04u;
    SET_GPR_U32(ctx, 31, 0x1C1A0Cu);
    ctx->pc = 0x1C1A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1A04u;
    // 0x1c1a08: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C1A04u, 0x1C1A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1A0Cu;
label_1c1a0c:
    // 0x1c1a0c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C1A0Cu;
    {
        const bool branch_taken_0x1c1a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1A0Cu;
        // 0x1c1a10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1a0c) {
            ctx->pc = 0x1C1A24u;
            goto label_1c1a24;
        }
    }
    ctx->pc = 0x1C1A14u;
label_1c1a14:
    // 0x1c1a14: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1A14u;
    {
        const bool branch_taken_0x1c1a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1a14) {
            ctx->pc = 0x1C1A24u;
            goto label_1c1a24;
        }
    }
    ctx->pc = 0x1C1A1Cu;
    // 0x1c1a1c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C1A1Cu;
    SET_GPR_U32(ctx, 31, 0x1C1A24u);
    ctx->pc = 0x1C1A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1A1Cu;
    // 0x1c1a20: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C1A1Cu, 0x1C1A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1A24u;
label_1c1a24:
    // 0x1c1a24: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C1A24u;
    {
        const bool branch_taken_0x1c1a24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1A24u;
        // 0x1c1a28: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1a24) {
            ctx->pc = 0x1C1A3Cu;
            goto label_1c1a3c;
        }
    }
    ctx->pc = 0x1C1A2Cu;
    // 0x1c1a2c: 0xc070534  jal         func_1C14D0
    ctx->pc = 0x1C1A2Cu;
    SET_GPR_U32(ctx, 31, 0x1C1A34u);
    ctx->pc = 0x1C14D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C14D0u, 0x1C1A2Cu, 0x1C1A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1A34u;
label_1c1a34:
    // 0x1c1a34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c1a34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1a38: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c1a38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c1a3c:
    // 0x1c1a3c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x1c1a3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c1a40: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1c1a40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c1a44: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x1c1a44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c1a48: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1c1a48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c1a4c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1c1a4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c1a50: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x1c1a50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c1a54: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x1c1a54u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c1a58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1c1a58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c1a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1A5Cu;
        // 0x1c1a60: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1A64u;
    // 0x1c1a64: 0x0  nop
    ctx->pc = 0x1c1a64u;
    // NOP
}
