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

// Function: sub_004B1890
// Address: 0x4b1890 - 0x4b1a88
void sub_004B1890_0x4b1890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B1890_0x4b1890");
#endif

    switch (ctx->pc) {
        case 0x4b18ccu: goto label_4b18cc;
        case 0x4b18e8u: goto label_4b18e8;
        case 0x4b1a20u: goto label_4b1a20;
        case 0x4b1a54u: goto label_4b1a54;
        default: break;
    }

    ctx->pc = 0x4b1890u;

    // 0x4b1890: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4b1890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4b1894: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4b1894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4b1898: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4b1898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4b189c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4b189cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b18a0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4b18a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4b18a4: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x4b18a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4b18a8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4b18a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4b18ac: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4b18acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b18b0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x4b18b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x4b18b4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4b18b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b18b8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4b18b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4b18bc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4b18bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4b18c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b18c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b18c4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4B18C4u;
    SET_GPR_U32(ctx, 31, 0x4B18CCu);
    ctx->pc = 0x4B18C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B18C4u;
    // 0x4b18c8: 0x24160003  addiu       $s6, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4B18C4u, 0x4B18CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B18CCu;
label_4b18cc:
    // 0x4b18cc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4b18ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4b18d0: 0x1443004c  bne         $v0, $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x4B18D0u;
    {
        const bool branch_taken_0x4b18d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B18D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B18D0u;
        // 0x4b18d4: 0x26110218  addiu       $s1, $s0, 0x218 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 536));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b18d0) {
            ctx->pc = 0x4B1A04u;
            goto label_4b1a04;
        }
    }
    ctx->pc = 0x4B18D8u;
    // 0x4b18d8: 0x261201b0  addiu       $s2, $s0, 0x1B0
    ctx->pc = 0x4b18d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4b18dc: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x4b18dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x4b18e0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4B18E0u;
    SET_GPR_U32(ctx, 31, 0x4B18E8u);
    ctx->pc = 0x4B18E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B18E0u;
    // 0x4b18e4: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4B18E0u, 0x4B18E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B18E8u;
label_4b18e8:
    // 0x4b18e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4b18e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b18ec: 0x9222000c  lbu         $v0, 0xC($s1)
    ctx->pc = 0x4b18ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4b18f0: 0x2442fffa  addiu       $v0, $v0, -0x6
    ctx->pc = 0x4b18f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967290));
    // 0x4b18f4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4b18f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4b18f8: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x4B18F8u;
    {
        const bool branch_taken_0x4b18f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b18f8) {
            ctx->pc = 0x4B1A04u;
            goto label_4b1a04;
        }
    }
    ctx->pc = 0x4B1900u;
    // 0x4b1900: 0xc6030218  lwc1        $f3, 0x218($s0)
    ctx->pc = 0x4b1900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4b1904: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4b1904u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b1908: 0x0  nop
    ctx->pc = 0x4b1908u;
    // NOP
    // 0x4b190c: 0x46001832  c.eq.s      $f3, $f0
    ctx->pc = 0x4b190cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b1910: 0x0  nop
    ctx->pc = 0x4b1910u;
    // NOP
    // 0x4b1914: 0x4501003b  bc1t        . + 4 + (0x3B << 2)
    ctx->pc = 0x4B1914u;
    {
        const bool branch_taken_0x4b1914 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B1918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1914u;
        // 0x4b1918: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1914) {
            ctx->pc = 0x4B1A04u;
            goto label_4b1a04;
        }
    }
    ctx->pc = 0x4B191Cu;
    // 0x4b191c: 0x3c013e11  lui         $at, 0x3E11
    ctx->pc = 0x4b191cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15889 << 16));
    // 0x4b1920: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x4b1920u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x4b1924: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b1924u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b1928: 0xc642001c  lwc1        $f2, 0x1C($s2)
    ctx->pc = 0x4b1928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4b192c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4b192cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4b1930: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x4b1930u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b1934: 0x0  nop
    ctx->pc = 0x4b1934u;
    // NOP
    // 0x4b1938: 0x45000032  bc1f        . + 4 + (0x32 << 2)
    ctx->pc = 0x4B1938u;
    {
        const bool branch_taken_0x4b1938 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b1938) {
            ctx->pc = 0x4B1A04u;
            goto label_4b1a04;
        }
    }
    ctx->pc = 0x4B1940u;
    // 0x4b1940: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x4b1940u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x4b1944: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x4b1944u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x4b1948: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b1948u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b194c: 0x0  nop
    ctx->pc = 0x4b194cu;
    // NOP
    // 0x4b1950: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x4b1950u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b1954: 0x0  nop
    ctx->pc = 0x4b1954u;
    // NOP
    // 0x4b1958: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4B1958u;
    {
        const bool branch_taken_0x4b1958 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b1958) {
            ctx->pc = 0x4B196Cu;
            goto label_4b196c;
        }
    }
    ctx->pc = 0x4B1960u;
    // 0x4b1960: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4b1960u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b1964: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x4B1964u;
    {
        const bool branch_taken_0x4b1964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1964u;
        // 0x4b1968: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1964) {
            ctx->pc = 0x4B1A04u;
            goto label_4b1a04;
        }
    }
    ctx->pc = 0x4B196Cu;
label_4b196c:
    // 0x4b196c: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4b196cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4b1970: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4b1970u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4b1974: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b1974u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b1978: 0x0  nop
    ctx->pc = 0x4b1978u;
    // NOP
    // 0x4b197c: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x4b197cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b1980: 0x0  nop
    ctx->pc = 0x4b1980u;
    // NOP
    // 0x4b1984: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4B1984u;
    {
        const bool branch_taken_0x4b1984 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B1988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1984u;
        // 0x4b1988: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1984) {
            ctx->pc = 0x4B19A0u;
            goto label_4b19a0;
        }
    }
    ctx->pc = 0x4B198Cu;
    // 0x4b198c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4b198cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4b1990: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B1990u;
    {
        const bool branch_taken_0x4b1990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b1990) {
            ctx->pc = 0x4B1994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B1990u;
            // 0x4b1994: 0xc6210000  lwc1        $f1, 0x0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B19B0u;
            goto label_4b19b0;
        }
    }
    ctx->pc = 0x4B1998u;
    // 0x4b1998: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4b1998u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b199c: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x4b199cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4b19a0:
    // 0x4b19a0: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x4b19a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b19a4: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4b19a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4b19a8: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4b19a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4b19ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b19acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4b19b0:
    // 0x4b19b0: 0x0  nop
    ctx->pc = 0x4b19b0u;
    // NOP
    // 0x4b19b4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4b19b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b19b8: 0x0  nop
    ctx->pc = 0x4b19b8u;
    // NOP
    // 0x4b19bc: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x4B19BCu;
    {
        const bool branch_taken_0x4b19bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b19bc) {
            ctx->pc = 0x4B1A04u;
            goto label_4b1a04;
        }
    }
    ctx->pc = 0x4B19C4u;
    // 0x4b19c4: 0x3c013ebc  lui         $at, 0x3EBC
    ctx->pc = 0x4b19c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16060 << 16));
    // 0x4b19c8: 0x34216a7f  ori         $at, $at, 0x6A7F
    ctx->pc = 0x4b19c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)27263);
    // 0x4b19cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b19ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b19d0: 0x0  nop
    ctx->pc = 0x4b19d0u;
    // NOP
    // 0x4b19d4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4b19d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b19d8: 0x0  nop
    ctx->pc = 0x4b19d8u;
    // NOP
    // 0x4b19dc: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4B19DCu;
    {
        const bool branch_taken_0x4b19dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B19E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B19DCu;
        // 0x4b19e0: 0x3c02006a  lui         $v0, 0x6A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)106 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b19dc) {
            ctx->pc = 0x4B1A04u;
            goto label_4b1a04;
        }
    }
    ctx->pc = 0x4B19E4u;
    // 0x4b19e4: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x4b19e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x4b19e8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4b19e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4b19ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B19ECu;
    {
        const bool branch_taken_0x4b19ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b19ec) {
            ctx->pc = 0x4B1A04u;
            goto label_4b1a04;
        }
    }
    ctx->pc = 0x4B19F4u;
    // 0x4b19f4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4b19f4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b19f8: 0x3c150080  lui         $s5, 0x80
    ctx->pc = 0x4b19f8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)128 << 16));
    // 0x4b19fc: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x4b19fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4b1a00: 0x24160003  addiu       $s6, $zero, 0x3
    ctx->pc = 0x4b1a00u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4b1a04:
    // 0x4b1a04: 0x12800013  beqz        $s4, . + 4 + (0x13 << 2)
    ctx->pc = 0x4B1A04u;
    {
        const bool branch_taken_0x4b1a04 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1A04u;
        // 0x4b1a08: 0x2403fffb  addiu       $v1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1a04) {
            ctx->pc = 0x4B1A54u;
            goto label_4b1a54;
        }
    }
    ctx->pc = 0x4B1A0Cu;
    // 0x4b1a0c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4b1a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4b1a10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b1a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1a14: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b1a14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4b1a18: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4B1A18u;
    SET_GPR_U32(ctx, 31, 0x4B1A20u);
    ctx->pc = 0x4B1A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1A18u;
    // 0x4b1a1c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4B1A18u, 0x4B1A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1A20u;
label_4b1a20:
    // 0x4b1a20: 0x151402  srl         $v0, $s5, 16
    ctx->pc = 0x4b1a20u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 21), 16));
    // 0x4b1a24: 0xa21303fc  sb          $s3, 0x3FC($s0)
    ctx->pc = 0x4b1a24u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 19));
    // 0x4b1a28: 0xa21603fd  sb          $s6, 0x3FD($s0)
    ctx->pc = 0x4b1a28u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 22));
    // 0x4b1a2c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4b1a2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1a30: 0xa20003ff  sb          $zero, 0x3FF($s0)
    ctx->pc = 0x4b1a30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1023), (uint8_t)GPR_U32(ctx, 0));
    // 0x4b1a34: 0x24070073  addiu       $a3, $zero, 0x73
    ctx->pc = 0x4b1a34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x4b1a38: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4b1a38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4b1a3c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4b1a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4b1a40: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4b1a40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4b1a44: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b1a44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b1a48: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b1a48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b1a4c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4B1A4Cu;
    SET_GPR_U32(ctx, 31, 0x4B1A54u);
    ctx->pc = 0x4B1A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1A4Cu;
    // 0x4b1a50: 0xa20203fe  sb          $v0, 0x3FE($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1022), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4B1A4Cu, 0x4B1A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1A54u;
label_4b1a54:
    // 0x4b1a54: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x4b1a54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1a58: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4b1a58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b1a5c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4b1a5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b1a60: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4b1a60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b1a64: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4b1a64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b1a68: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4b1a68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b1a6c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4b1a6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b1a70: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x4b1a70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b1a74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b1a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b1a78: 0x3e00008  jr          $ra
    ctx->pc = 0x4B1A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B1A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1A78u;
        // 0x4b1a7c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B1A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B1A80u;
    // 0x4b1a80: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x4b1a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4b1a84: 0x0  nop
    ctx->pc = 0x4b1a84u;
    // NOP
}
